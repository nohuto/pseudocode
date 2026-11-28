/*
 * XREFs of Ipv6pAddressInterface @ 0x1C0091020
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C008CDC4 (IppUpdateUnicastRoute.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0091468 (Ipv6pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0091A44 (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0091C4C (Ipv6pJoinGroupAtMultipleScopes.c)
 *     IppSetAllLocalAddressParameters @ 0x1C0091D04 (IppSetAllLocalAddressParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_D @ 0x1C016ABC4 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C016FFF4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  unsigned int v2; // r12d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r13
  char v6; // di
  int v7; // r12d
  int started; // edi
  int v9; // r8d
  __int64 v11; // rdx
  __int64 v12; // r8
  const IN6_ADDR *v13; // r10
  int v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v20[8]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v21[8]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v22[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v23; // [rsp+190h] [rbp+90h] BYREF
  __int64 v24; // [rsp+198h] [rbp+98h] BYREF
  __int64 v25; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v26; // [rsp+1A8h] [rbp+A8h] BYREF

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
      v7 = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
        return (unsigned int)v7;
      }
      v2 = 0;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( v6 )
  {
    v7 = IppFindOrCreateLocalAddress(
           *(_QWORD *)(*(_QWORD *)a1 + 40LL),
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
           &v17);
    if ( v7 >= 0 )
    {
      IppDereferenceLocalAddress(v17);
      v2 = 0;
      goto LABEL_9;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
    return (unsigned int)v7;
  }
  started = IppStartLinkLocalAddressConfiguration(a1);
  if ( started < 0 )
  {
LABEL_32:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
LABEL_9:
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v5 + 152))(a1);
    if ( started < 0 )
      goto LABEL_32;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = Ipv6pConfigureIscsiInterface(a1);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
      *(unsigned int *)(a1 + 8),
      v9);
  }
  LOBYTE(v14) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 10LL, &v24, 24, &v26, 28, 0LL, 0, 0LL, 0, &v23, v14) >= 0 )
  {
    memset(&v20[1], 0, 0x38uLL);
    v20[0] = *(_QWORD *)(v5 + 17440);
    LODWORD(v20[3]) = 24;
    LODWORD(v20[5]) = 28;
    LODWORD(v20[6]) = 2;
    if ( v23 )
    {
      do
      {
        v17 = 3LL * v2;
        if ( *(_QWORD *)(v24 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v20[2] = v24 + 24LL * v2;
          v20[4] = v26 + 28LL * v2;
          if ( (int)IppSetAllLocalAddressParameters(v20, 1LL, a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              18,
              (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
              *(_DWORD *)(a1 + 8),
              v24 + 8 + 8 * v17);
          }
        }
        ++v2;
      }
      while ( v2 < v23 );
    }
    NsiFreeTable(v24, v26, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v15) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 8LL, &v24, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v23, v15) >= 0 )
  {
    memset(&v22[1], 0, 0x38uLL);
    v22[0] = *(_QWORD *)(v5 + 17440);
    LODWORD(v22[3]) = 24;
    LODWORD(v22[6]) = 2;
    if ( v23 )
    {
      do
      {
        v17 = 3LL * v2;
        if ( *(_QWORD *)(v24 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v22[2] = v24 + 24LL * v2;
          if ( (int)IppSetAllLocalAddressParameters(v22, 2LL, a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
              *(_DWORD *)(a1 + 8),
              v24 + 8 + 8 * v17);
          }
        }
        ++v2;
      }
      while ( v2 < v23 );
    }
    NsiFreeTable(v24, 0LL, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v16) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL, &v25, 72, &v18, 32, 0LL, 0, 0LL, 0, &v23, v16) >= 0 )
  {
    if ( v23 )
    {
      do
      {
        if ( *(_QWORD *)(v25 + 72LL * v2 + 40) == *(_QWORD *)(a1 + 16)
          && IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v25 + 56 + 72LL * v2))
          && (int)IppUpdateUnicastRoute(
                    2,
                    a1,
                    0LL,
                    v11 + 4 + 72LL * v2,
                    *(_BYTE *)(v11 + 72LL * v2 + 20),
                    v11 + 22 + 72LL * v2,
                    *(_BYTE *)(v11 + 72LL * v2 + 38),
                    0,
                    (_BYTE *)(v18 + 32 * v12),
                    v13) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
            *(_DWORD *)(a1 + 8),
            v25 + 4 + 72LL * v2);
        }
        ++v2;
      }
      while ( v2 < v23 );
    }
    NsiFreeTable(v25, v18, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
  {
    memset(v21, 255, sizeof(v21));
    v21[4] = 2;
    if ( (int)IppUpdateUnicastRoute(2, a1, 0LL, (__int64)&in6addr_multicastprefix, 8u, 0LL, 0, 1, v21, 0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
