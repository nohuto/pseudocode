/*
 * XREFs of Ipv6pAddressInterface @ 0x1C009FA80
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0096F3C (Ipv6pJoinGroupAtMultipleScopes.c)
 *     IppUpdateUnicastRoute @ 0x1C009B670 (IppUpdateUnicastRoute.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C009ECC4 (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C009EF50 (Ipv6pConfigureIscsiInterface.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00A028C (IppSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_D @ 0x1C01659CC (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C016A9BC (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  unsigned int v2; // r15d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r13
  char v6; // di
  __int64 v7; // rdx
  __int64 v8; // r8
  int started; // edi
  int v10; // r8d
  int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r10
  char v16; // [rsp+20h] [rbp-B9h]
  char v17; // [rsp+40h] [rbp-99h]
  char v18; // [rsp+50h] [rbp-89h]
  int v19; // [rsp+60h] [rbp-79h]
  int v20; // [rsp+60h] [rbp-79h]
  int v21; // [rsp+60h] [rbp-79h]
  __int64 v22; // [rsp+70h] [rbp-69h] BYREF
  __int64 v23; // [rsp+78h] [rbp-61h] BYREF
  __int64 v24; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v25[7]; // [rsp+88h] [rbp-51h] BYREF
  _QWORD v26[3]; // [rsp+C0h] [rbp-19h] BYREF
  int v27; // [rsp+D8h] [rbp-1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp+7h] BYREF
  unsigned int v29; // [rsp+140h] [rbp+67h] BYREF
  __int64 v30; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+150h] [rbp+77h] BYREF
  __int64 v32; // [rsp+158h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v3 + 40);
  if ( *(_DWORD *)(v4 + 20) == 24 )
  {
    v6 = 1;
    *(_DWORD *)(v3 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
    if ( (*(_DWORD *)(v4 + 40) & 2) != 0 )
    {
      v12 = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
            *(_DWORD *)(a1 + 8),
            (__int64)&in6addr_allnodesonlink);
        }
        return (unsigned int)v12;
      }
      v2 = 0;
    }
  }
  RtlAcquireWriteLock(a1 + 384, &LockHandle);
  if ( v6 )
  {
    v18 = 0;
    v17 = 1;
    v16 = 34;
    v12 = IppFindOrCreateLocalAddress(
            *(_QWORD *)(*(_QWORD *)a1 + 40LL),
            &in6addr_loopback,
            1LL,
            a1,
            v16,
            -1,
            -1,
            128,
            v17,
            0LL,
            v18,
            0LL,
            &v22);
    if ( v12 >= 0 )
    {
      IppDereferenceLocalAddress(v22);
      v2 = 0;
      goto LABEL_5;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_loopback);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v12;
  }
  started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v7, v8);
  if ( started < 0 )
  {
LABEL_30:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
LABEL_5:
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v5 + 152))(a1);
    if ( started < 0 )
      goto LABEL_30;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = Ipv6pConfigureIscsiInterface(a1);
  if ( v10 < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
      *(unsigned int *)(a1 + 8),
      v10);
  }
  LOBYTE(v19) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 10LL, &v30, 24, &v32, 28, 0LL, 0, 0LL, 0, &v29, v19) >= 0 )
  {
    memset(v25, 0, sizeof(v25));
    v24 = *(_QWORD *)(v5 + 17424);
    LODWORD(v25[2]) = 24;
    LODWORD(v25[4]) = 28;
    LODWORD(v25[5]) = 2;
    if ( v29 )
    {
      do
      {
        v22 = 3LL * v2;
        if ( *(_QWORD *)(v30 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v25[1] = v30 + 24LL * v2;
          v25[3] = v32 + 28LL * v2;
          if ( (int)IppSetAllLocalAddressParameters(&v24, 1LL, a1) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              18,
              (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
              *(_DWORD *)(a1 + 8),
              v30 + 8 + 8 * v22);
          }
        }
        ++v2;
      }
      while ( v2 < v29 );
    }
    NsiFreeTable(v30, v32, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v20) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 8LL, &v30, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v29, v20) >= 0 )
  {
    memset(v25, 0, sizeof(v25));
    v24 = *(_QWORD *)(v5 + 17424);
    LODWORD(v25[2]) = 24;
    LODWORD(v25[5]) = 2;
    if ( v29 )
    {
      do
      {
        v22 = 3LL * v2;
        if ( *(_QWORD *)(v30 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v25[1] = v30 + 24LL * v2;
          if ( (int)IppSetAllLocalAddressParameters(&v24, 2LL, a1) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
              *(_DWORD *)(a1 + 8),
              v30 + 8 + 8 * v22);
          }
        }
        ++v2;
      }
      while ( v2 < v29 );
    }
    NsiFreeTable(v30, 0LL, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v21) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL, &v31, 72, &v23, 28, 0LL, 0, 0LL, 0, &v29, v21) >= 0 )
  {
    if ( v29 )
    {
      do
      {
        if ( *(_QWORD *)(v31 + 72LL * v2 + 40) == *(_QWORD *)(a1 + 16)
          && IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v31 + 56 + 72LL * v2))
          && (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    0,
                    v13 + 4 + 72 * v2,
                    *(_BYTE *)(v13 + 72LL * v2 + 20),
                    v13 + 22 + 72LL * v2,
                    *(_BYTE *)(v13 + 72LL * v2 + 38),
                    0,
                    v23 + 28 * v14,
                    v15) < 0
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
            *(_DWORD *)(a1 + 8),
            v31 + 4 + 72LL * v2);
        }
        ++v2;
      }
      while ( v2 < v29 );
    }
    NsiFreeTable(v31, v23, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
  {
    v26[0] = -1LL;
    v26[1] = -1LL;
    v27 = -1;
    v26[2] = 0xFFFFFFFF00000002uLL;
    if ( (int)IppUpdateUnicastRoute(2, (__int64 *)a1, 0, (int)&in6addr_multicastprefix, 8, 0LL, 0, 1, (__int64)v26, 0LL) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
