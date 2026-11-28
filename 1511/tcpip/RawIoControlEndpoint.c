/*
 * XREFs of RawIoControlEndpoint @ 0x1C00A0414
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C009FC30 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RawBindEndpoint @ 0x1C009EF48 (RawBindEndpoint.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C00A0BE4 (InetValidateIoctlRequestAsAddress.c)
 *     INET_ADDR_UNSPECIFIED @ 0x1C00A0C3C (INET_ADDR_UNSPECIFIED.c)
 *     RawSetDestinationEndpoint @ 0x1C01302B0 (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  char v6; // r8
  unsigned __int16 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rax
  const IN_ADDR *v10; // r9
  int v11; // eax
  int v12; // esi
  __int128 *v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  char v24; // [rsp+20h] [rbp-18h]
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 24);
  if ( v3 == 8 )
  {
    v12 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0LL);
    if ( v12 < 0 )
      return (unsigned int)v12;
    v14 = *(__int128 **)(a2 + 32);
    v15 = *(_QWORD *)(a2 + 8);
    v16 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawBindEndpoint(a1, v16, v15, v14);
  }
  if ( v3 != 16 )
  {
    if ( v3 == 28 )
    {
      LOBYTE(a3) = 1;
      v12 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, a3);
      if ( v12 < 0 )
        return (unsigned int)v12;
      v24 = v21;
    }
    else
    {
      if ( v3 != 40 )
        return (unsigned int)-1073741822;
      LOBYTE(a3) = 1;
      v12 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, a3);
      if ( v12 < 0 )
        return (unsigned int)v12;
      v24 = 0;
    }
    v18 = *(_QWORD *)(a2 + 32);
    v19 = *(_QWORD *)(a2 + 8);
    v20 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawSetDestinationEndpoint(v20, v19, a1, v18, v24);
  }
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL)) )
    {
      v12 = -1073741789;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 112);
      if ( v8 )
      {
        v22 = *(_QWORD *)(v8 + 16);
        v10 = *(const IN_ADDR **)v22;
        v11 = *(_DWORD *)(v22 + 8);
      }
      else
      {
        v9 = *(_QWORD *)(a1 + 208);
        if ( v9 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
          v10 = *(const IN_ADDR **)v23;
          v11 = *(_DWORD *)(v23 + 8);
        }
        else
        {
          v10 = (const IN_ADDR *)INET_ADDR_UNSPECIFIED(v7);
          v11 = 0;
        }
      }
      InetSetSockAddr(v7, (v6 & 0x10) != 0, *(_QWORD *)(a2 + 48), v10, v11, 0);
      v12 = 0;
      *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    }
  }
  else
  {
    v12 = -1073741255;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return (unsigned int)v12;
}
