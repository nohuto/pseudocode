/*
 * XREFs of RawIoControlEndpoint @ 0x1C0011D7C
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0011410 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetValidateIoctlRequestAsAddress @ 0x1C0010588 (InetValidateIoctlRequestAsAddress.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     RawBindEndpoint @ 0x1C00646C0 (RawBindEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C013DB58 (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v2; // eax
  UCHAR v5; // al
  char v6; // r10
  unsigned __int16 v7; // r11
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  void *v11; // r9
  int v12; // eax
  int v13; // esi
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  char v24; // [rsp+20h] [rbp-18h]
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 == 8 )
  {
    v13 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0);
    if ( v13 < 0 )
      return (unsigned int)v13;
    v15 = *(_QWORD *)(a2 + 32);
    v16 = *(_QWORD *)(a2 + 8);
    v17 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawBindEndpoint(a1, v17, v16, v15);
  }
  if ( v2 != 16 )
  {
    if ( v2 == 28 )
    {
      v13 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v13 < 0 )
        return (unsigned int)v13;
      v24 = 1;
    }
    else
    {
      if ( v2 != 40 )
        return (unsigned int)-1073741822;
      v13 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v13 < 0 )
        return (unsigned int)v13;
      v24 = 0;
    }
    v19 = *(_QWORD *)(a2 + 32);
    v20 = *(_QWORD *)(a2 + 8);
    v21 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawSetDestinationEndpoint(v21, v20, a1, v19, v24);
  }
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    v5 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    v8 = v5;
    if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)v5 )
    {
      v13 = -1073741789;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 112);
      if ( v9 )
      {
        v22 = *(_QWORD *)(v9 + 16);
        v11 = *(void **)v22;
        v12 = *(_DWORD *)(v22 + 8);
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 208);
        if ( v10 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
          v11 = *(void **)v23;
          v12 = *(_DWORD *)(v23 + 8);
        }
        else
        {
          v11 = (void *)&in6addr_any;
          v12 = 0;
          if ( v7 != 23 )
            v11 = (void *)&in4addr_any;
        }
      }
      LOBYTE(v8) = (v6 & 0x10) != 0;
      InetSetSockAddr(v7, v8, *(_QWORD *)(a2 + 48), (_DWORD)v11, v12, 0);
      v13 = 0;
      *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    }
  }
  else
  {
    v13 = -1073741255;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return (unsigned int)v13;
}
