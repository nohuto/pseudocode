/*
 * XREFs of Ipv6pAddressInterface @ 0x1C008D480
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0028EBC (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     IppSetAllLocalAddressParameters @ 0x1C008C7DC (IppSetAllLocalAddressParameters.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C008D7EC (Ipv6pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C008D968 (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C008ED88 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_D @ 0x1C015A340 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C015B0B4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  unsigned int v2; // r15d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r13
  char v6; // di
  int v7; // r15d
  int started; // edi
  int v9; // r8d
  __int64 v11; // rdx
  __int64 v12; // r8
  IN6_ADDR *v13; // r10
  __int64 v14; // [rsp+70h] [rbp-69h] BYREF
  __int64 v15; // [rsp+78h] [rbp-61h]
  __int64 v16; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v17[7]; // [rsp+88h] [rbp-51h] BYREF
  _QWORD v18[3]; // [rsp+C0h] [rbp-19h] BYREF
  int v19; // [rsp+D8h] [rbp-1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp+7h] BYREF
  unsigned int v21; // [rsp+140h] [rbp+67h]
  __int64 v22; // [rsp+148h] [rbp+6Fh]
  __int64 v23; // [rsp+150h] [rbp+77h]
  __int64 v24; // [rsp+158h] [rbp+7Fh]

  v2 = 0;
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v3 + 120);
  if ( *(_DWORD *)(v4 + 20) == 24 )
  {
    v6 = 1;
    *(_DWORD *)(v3 + 12) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
    if ( (*(_DWORD *)(v4 + 40) & 2) != 0 )
    {
      v7 = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
            *(_DWORD *)(a1 + 8),
            (__int64)&in6addr_allnodesonlink);
        }
        return (unsigned int)v7;
      }
      v2 = 0;
    }
  }
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  if ( v6 )
  {
    v7 = IppFindOrCreateLocalAddress(
           *(_QWORD **)(*(_QWORD *)a1 + 120LL),
           (__int64)&in6addr_loopback,
           1u,
           a1,
           34,
           -1,
           -1,
           128,
           1,
           0LL,
           0,
           0LL,
           &v14);
    if ( v7 >= 0 )
    {
      IppDereferenceLocalAddress(v14);
      v2 = 0;
      goto LABEL_7;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_loopback);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v7;
  }
  started = IppStartLinkLocalAddressConfiguration(a1);
  if ( started < 0 )
  {
LABEL_30:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
LABEL_7:
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v5 + 152))(a1);
    if ( started < 0 )
      goto LABEL_30;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = Ipv6pConfigureIscsiInterface(a1);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
      *(unsigned int *)(a1 + 8),
      v9);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 10LL) >= 0 )
  {
    memset(v17, 0, sizeof(v17));
    v16 = *(_QWORD *)(v5 + 20344);
    LODWORD(v17[2]) = 24;
    LODWORD(v17[4]) = 28;
    LODWORD(v17[5]) = 2;
    if ( v21 )
    {
      do
      {
        v14 = 3LL * v2;
        if ( *(_QWORD *)(v22 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v17[1] = v22 + 24LL * v2;
          v17[3] = v24 + 28LL * v2;
          if ( (int)IppSetAllLocalAddressParameters((__int64)&v16, 1LL) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              18,
              (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
              *(_DWORD *)(a1 + 8),
              v22 + 8 * (v14 + 1));
          }
        }
        ++v2;
      }
      while ( v2 < v21 );
    }
    NsiFreeTable(v22, v24, 0LL, 0LL);
    v2 = 0;
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 8LL) >= 0 )
  {
    memset(v17, 0, sizeof(v17));
    v16 = *(_QWORD *)(v5 + 20344);
    LODWORD(v17[2]) = 24;
    LODWORD(v17[5]) = 2;
    if ( v21 )
    {
      do
      {
        v14 = 3LL * v2;
        if ( *(_QWORD *)(v22 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v17[1] = v22 + 24LL * v2;
          if ( (int)IppSetAllLocalAddressParameters((__int64)&v16, 2LL) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
              *(_DWORD *)(a1 + 8),
              v22 + 8 * (v14 + 1));
          }
        }
        ++v2;
      }
      while ( v2 < v21 );
    }
    NsiFreeTable(v22, 0LL, 0LL, 0LL);
    v2 = 0;
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL) >= 0 )
  {
    if ( v21 )
    {
      do
      {
        if ( *(_QWORD *)(v23 + 72LL * v2 + 40) == *(_QWORD *)(a1 + 16)
          && IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v23 + 56 + 72LL * v2))
          && (int)IppUpdateUnicastRoute(
                    2,
                    (PRTL_AVL_TABLE *)a1,
                    0LL,
                    v11 + 4 + 72LL * v2,
                    *(_BYTE *)(v11 + 72LL * v2 + 20),
                    v11 + 22 + 72LL * v2,
                    *(_BYTE *)(v11 + 72LL * v2 + 38),
                    0,
                    (_BYTE *)(v15 + 28 * v12),
                    v13) < 0
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
            *(_DWORD *)(a1 + 8),
            v23 + 4 + 72LL * v2);
        }
        ++v2;
      }
      while ( v2 < v21 );
    }
    NsiFreeTable(v23, v15, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
  {
    v18[0] = -1LL;
    v18[1] = -1LL;
    v19 = -1;
    v18[2] = 0xFFFFFFFF00000002uLL;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (PRTL_AVL_TABLE *)a1,
                0LL,
                (__int64)&in6addr_multicastprefix,
                8u,
                0LL,
                0,
                1,
                v18,
                0LL) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
