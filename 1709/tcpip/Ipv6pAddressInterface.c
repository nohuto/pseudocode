/*
 * XREFs of Ipv6pAddressInterface @ 0x1C0006450
 * Callers:
 *     <none>
 * Callees:
 *     IppSetAllLocalAddressParameters @ 0x1C00055C8 (IppSetAllLocalAddressParameters.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0005740 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00057F8 (IppStartLinkLocalAddressConfiguration.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0006178 (Ipv6pConfigureIscsiInterface.c)
 *     IppUpdateUnicastRoute @ 0x1C0006300 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0175FE4 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C017AFFC (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  unsigned int v2; // r12d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r13
  char v6; // di
  int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // r8
  int started; // edi
  int v11; // r8d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r10
  char v16; // [rsp+20h] [rbp-E0h]
  char v17; // [rsp+40h] [rbp-C0h]
  char v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+60h] [rbp-A0h]
  int v20; // [rsp+60h] [rbp-A0h]
  int v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v25[8]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v26[8]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v27[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v28; // [rsp+190h] [rbp+90h] BYREF
  __int64 v29; // [rsp+198h] [rbp+98h] BYREF
  __int64 v30; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v31; // [rsp+1A8h] [rbp+A8h] BYREF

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
    if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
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
    v18 = 0;
    v17 = 1;
    v16 = 34;
    v7 = IppFindOrCreateLocalAddress(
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
    if ( v7 >= 0 )
    {
      IppDereferenceLocalAddress(v22);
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
  started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v8, v9);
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
  v11 = Ipv6pConfigureIscsiInterface(a1);
  if ( v11 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
      *(unsigned int *)(a1 + 8),
      v11);
  }
  LOBYTE(v19) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 10LL, &v29, 24, &v31, 28, 0LL, 0, 0LL, 0, &v28, v19) >= 0 )
  {
    memset(&v25[1], 0, 0x38uLL);
    v25[0] = *(_QWORD *)(v5 + 17440);
    LODWORD(v25[3]) = 24;
    LODWORD(v25[5]) = 28;
    LODWORD(v25[6]) = 2;
    if ( v28 )
    {
      do
      {
        v22 = 3LL * v2;
        if ( *(_QWORD *)(v29 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v25[2] = v29 + 24LL * v2;
          v25[4] = v31 + 28LL * v2;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v25, 1LL, (_BYTE *)a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              18,
              (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
              *(_DWORD *)(a1 + 8),
              v29 + 8 + 8 * v22);
          }
        }
        ++v2;
      }
      while ( v2 < v28 );
    }
    NsiFreeTable(v29, v31, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v20) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 8LL, &v29, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v28, v20) >= 0 )
  {
    memset(&v27[1], 0, 0x38uLL);
    v27[0] = *(_QWORD *)(v5 + 17440);
    LODWORD(v27[3]) = 24;
    LODWORD(v27[6]) = 2;
    if ( v28 )
    {
      do
      {
        v22 = 3LL * v2;
        if ( *(_QWORD *)(v29 + 24LL * v2) == *(_QWORD *)(a1 + 16) )
        {
          v27[2] = v29 + 24LL * v2;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v27, 2LL, (_BYTE *)a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
              *(_DWORD *)(a1 + 8),
              v29 + 8 + 8 * v22);
          }
        }
        ++v2;
      }
      while ( v2 < v28 );
    }
    NsiFreeTable(v29, 0LL, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v21) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL, &v30, 72, &v23, 32, 0LL, 0, 0LL, 0, &v28, v21) >= 0 )
  {
    if ( v28 )
    {
      do
      {
        if ( *(_QWORD *)(v30 + 72LL * v2 + 40) == *(_QWORD *)(a1 + 16)
          && IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v30 + 56 + 72LL * v2))
          && (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    0,
                    v13 + 4 + 72 * v2,
                    *(_BYTE *)(v13 + 72LL * v2 + 20),
                    v13 + 22 + 72LL * v2,
                    *(_BYTE *)(v13 + 72LL * v2 + 38),
                    0,
                    v23 + 32 * v14,
                    v15) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
            *(_DWORD *)(a1 + 8),
            v30 + 4 + 72LL * v2);
        }
        ++v2;
      }
      while ( v2 < v28 );
    }
    NsiFreeTable(v30, v23, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
  {
    memset(v26, 255, sizeof(v26));
    v26[4] = 2;
    if ( (int)IppUpdateUnicastRoute(2, (__int64 *)a1, 0, (int)&in6addr_multicastprefix, 8, 0LL, 0, 1, (__int64)v26, 0LL) < 0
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
