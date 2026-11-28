/*
 * XREFs of RawIoControlEndpoint @ 0x1C00A389C
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C00A2F70 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     RawBindEndpoint @ 0x1C00A39D0 (RawBindEndpoint.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C00A3EC4 (InetValidateIoctlRequestAsAddress.c)
 *     RawSetDestinationEndpoint @ 0x1C0136B3C (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // eax
  char v6; // r8
  __int16 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 *v10; // r9
  unsigned int v11; // eax
  int v12; // esi
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // [rsp+20h] [rbp-18h]
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v3 = *((_DWORD *)a2 + 6);
  if ( v3 == 8 )
  {
    v12 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0LL);
    if ( v12 < 0 )
      return (unsigned int)v12;
    v14 = a2[4];
    v15 = a2[1];
    v16 = *a2;
    a2[9] = 0LL;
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
      v23 = 1;
    }
    else
    {
      if ( v3 != 40 )
        return (unsigned int)-1073741822;
      LOBYTE(a3) = 1;
      v12 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, a3);
      if ( v12 < 0 )
        return (unsigned int)v12;
      v23 = 0;
    }
    v18 = a2[4];
    v19 = a2[1];
    v20 = *a2;
    a2[9] = 0LL;
    return (unsigned int)RawSetDestinationEndpoint(v20, v19, a1, v18, v23);
  }
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    if ( a2[7] < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL)) )
    {
      v12 = -1073741789;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 112);
      if ( v8 )
      {
        v21 = *(_QWORD *)(v8 + 16);
        v10 = *(__int128 **)v21;
        v11 = *(_DWORD *)(v21 + 8);
      }
      else
      {
        v9 = *(_QWORD *)(a1 + 208);
        if ( v9 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
          v10 = *(__int128 **)v22;
          v11 = *(_DWORD *)(v22 + 8);
        }
        else
        {
          v10 = (__int128 *)&in6addr_any;
          v11 = 0;
          if ( v7 != 23 )
            v10 = (__int128 *)&in4addr_any;
        }
      }
      InetSetSockAddr(v7, (v6 & 0x10) != 0, a2[6], v10, v11, 0);
      v12 = 0;
      a2[9] = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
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
