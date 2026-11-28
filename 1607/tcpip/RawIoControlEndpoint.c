/*
 * XREFs of RawIoControlEndpoint @ 0x1C008271C
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0082B20 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C0080BFC (InetValidateIoctlRequestAsAddress.c)
 *     RawBindEndpoint @ 0x1C0080D00 (RawBindEndpoint.c)
 *     INET_ADDR_UNSPECIFIED @ 0x1C0083AAC (INET_ADDR_UNSPECIFIED.c)
 *     RawSetDestinationEndpoint @ 0x1C01382D0 (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v5; // r8
  unsigned __int16 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rax
  __int128 *v9; // r9
  unsigned int v10; // eax
  int v11; // esi
  __int128 *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // [rsp+20h] [rbp-18h]
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 == 8 )
  {
    v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v13 = *(__int128 **)(a2 + 32);
    v14 = *(_QWORD *)(a2 + 8);
    v15 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawBindEndpoint(a1, v15, v14, v13);
  }
  if ( v2 != 16 )
  {
    if ( v2 == 28 )
    {
      v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v23 = v20;
    }
    else
    {
      if ( v2 != 40 )
        return (unsigned int)-1073741822;
      v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v23 = 0;
    }
    v17 = *(_QWORD *)(a2 + 32);
    v18 = *(_QWORD *)(a2 + 8);
    v19 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawSetDestinationEndpoint(v19, v18, a1, v17, v23);
  }
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL)) )
    {
      v11 = -1073741789;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 112);
      if ( v7 )
      {
        v21 = *(_QWORD *)(v7 + 16);
        v9 = *(__int128 **)v21;
        v10 = *(_DWORD *)(v21 + 8);
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 208);
        if ( v8 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)v8 + 16LL);
          v9 = *(__int128 **)v22;
          v10 = *(_DWORD *)(v22 + 8);
        }
        else
        {
          v9 = (__int128 *)INET_ADDR_UNSPECIFIED(v6);
          v10 = 0;
        }
      }
      InetSetSockAddr(v6, (v5 & 0x10) != 0, *(_QWORD *)(a2 + 48), v9, v10, 0);
      v11 = 0;
      *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    }
  }
  else
  {
    v11 = -1073741255;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return (unsigned int)v11;
}
