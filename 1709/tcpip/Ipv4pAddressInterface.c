/*
 * XREFs of Ipv4pAddressInterface @ 0x1C0006800
 * Callers:
 *     <none>
 * Callees:
 *     IppSetAllLocalAddressParameters @ 0x1C00055C8 (IppSetAllLocalAddressParameters.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00057F8 (IppStartLinkLocalAddressConfiguration.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00060DC (Ipv4pConfigureIscsiInterface.c)
 *     IppUpdateUnicastRoute @ 0x1C0006300 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0175F84 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C0193A2C (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  int started; // edi
  const IN_ADDR *v8; // r15
  int v9; // r8d
  int LocalMulticastAddressUnderLock; // r14d
  const IN_ADDR *v11; // r14
  int v12; // r8d
  int v13; // r15d
  int v14; // r8d
  int v15; // r14d
  unsigned int v16; // r14d
  unsigned int i; // r15d
  PDEVICE_OBJECT v19; // rcx
  int v20; // edx
  __int64 v21; // r8
  unsigned int v22; // r15d
  __int64 v23; // r14
  __int64 v24; // rdx
  int AllParameters; // eax
  __int64 v26; // rax
  unsigned int v27; // r14d
  PVOID v28; // rcx
  __int64 v29; // r15
  __int64 v30; // r15
  __int64 v31; // r14
  char v32; // r10
  int v33; // [rsp+20h] [rbp-E0h]
  char v34; // [rsp+20h] [rbp-E0h]
  int v35; // [rsp+40h] [rbp-C0h]
  char v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+50h] [rbp-B0h]
  char v38; // [rsp+50h] [rbp-B0h]
  int v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v46[8]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v47[8]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v48[24]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v49; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v50; // [rsp+1B8h] [rbp+B8h] BYREF
  PVOID P; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v52; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = *(_QWORD *)a1;
  v40 = *(_QWORD *)(v2 + 40);
  v3 = *(_QWORD *)(a1 + 40);
  P = 0LL;
  if ( *(_DWORD *)(v3 + 20) == 24 )
  {
    v4 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v4 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( !v4 )
  {
    started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v5, v6);
    if ( started < 0 )
      goto LABEL_32;
    v8 = &in4addr_allnodesonlink;
    LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock((void *)&in4addr_allnodesonlink);
    if ( LocalMulticastAddressUnderLock >= 0 )
      goto LABEL_8;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
LABEL_38:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)LocalMulticastAddressUnderLock;
    }
    v20 = 20;
LABEL_37:
    WPP_SF_D_IPV4_(*((_QWORD *)v19 + 3), v20, v9, *(_DWORD *)(a1 + 8), (__int64)v8);
    goto LABEL_38;
  }
  v8 = &in4addr_loopback;
  v38 = 0;
  v36 = 1;
  v34 = 34;
  LocalMulticastAddressUnderLock = IppFindOrCreateLocalAddress(
                                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                                     &in4addr_loopback,
                                     1LL,
                                     a1,
                                     v34,
                                     -1,
                                     -1,
                                     8,
                                     v36,
                                     0LL,
                                     v38,
                                     0LL,
                                     &v44);
  if ( LocalMulticastAddressUnderLock < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_38;
    }
    v20 = 21;
    goto LABEL_37;
  }
  IppDereferenceLocalAddress(v44);
LABEL_8:
  v11 = &in4addr_any;
  if ( *(char *)(a1 + 401) >= 0 )
    v11 = &in4addr_broadcast;
  LOBYTE(v37) = 0;
  LOBYTE(v35) = 0;
  LOBYTE(v33) = 17;
  v13 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)a1 + 40LL),
          v11,
          4LL,
          a1,
          v33,
          -1,
          -1,
          8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
          v35,
          0LL,
          v37,
          0LL,
          &v45);
  if ( v13 >= 0 )
  {
    IppDereferenceLocalAddress(v45);
    if ( (*(_BYTE *)(a1 + 400) & 2) == 0
      || (started = (*(__int64 (__fastcall **)(__int64))(v40 + 152))(a1), started >= 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v14 = Ipv4pConfigureIscsiInterface(a1);
      if ( v14 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
          *(unsigned int *)(a1 + 8),
          v14);
      }
      if ( *(const NPI_MODULEID **)(v40 + 32) == &NPI_MS_IPV4_MODULEID )
        v15 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
      else
        v15 = -1073741823;
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
            (unsigned int)v15);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids);
      }
      if ( v15 >= 0 && P )
      {
        memset(&v46[1], 0, 0x38uLL);
        v21 = *(_QWORD *)P;
        v22 = 0;
        v50 = *(_QWORD *)P;
        v52 = *((_QWORD *)P + 2);
        if ( *((_DWORD *)P + 7) )
        {
          while ( 1 )
          {
            v23 = 28LL * v22;
            v24 = 16LL * v22;
            *(_QWORD *)(v24 + v21) = *(_QWORD *)(a1 + 16);
            AllParameters = NsiGetAllParameters(
                              0LL,
                              *(_QWORD *)(v40 + 32),
                              10LL,
                              v24 + v50,
                              16,
                              v23 + v52,
                              28,
                              0LL,
                              0,
                              0LL,
                              0);
            if ( AllParameters < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  26LL,
                  &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
                  (unsigned int)AllParameters);
              }
              v26 = v52;
              *(_WORD *)(v23 + v52 + 16) = -1;
              *(_WORD *)(v23 + v26 + 24) = -1;
              *(_DWORD *)(v23 + v26) = -1;
              *(_DWORD *)(v23 + v26 + 4) = -1;
              *(_DWORD *)(v23 + v26 + 8) = 16;
              *(_DWORD *)(v23 + v26 + 12) = 16;
              *(_DWORD *)(v23 + v26 + 20) = -1;
            }
            if ( ++v22 >= *((_DWORD *)P + 7) )
              break;
            v21 = v50;
          }
        }
        NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
        LODWORD(v46[5]) = 28;
        LODWORD(v46[3]) = 16;
        v27 = 0;
        LODWORD(v46[6]) = 2;
        v28 = P;
        for ( v46[0] = *(_QWORD *)(v40 + 17440); v27 < *((_DWORD *)P + 7); ++v27 )
        {
          v29 = 16LL * v27;
          *(_QWORD *)(v29 + v50) = *(_QWORD *)(a1 + 16);
          v46[2] = v29 + v50;
          v46[4] = v52 + 28LL * v27;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v46, 1LL, (_BYTE *)a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 27, v29 + v50 + 8, *(_DWORD *)(a1 + 8), v29 + v50 + 8);
          }
          v28 = P;
        }
        ExFreePoolWithTag(v28, 0);
      }
      else
      {
        LOBYTE(v39) = 0;
        if ( (int)NsiAllocateAndGetTable(
                    0LL,
                    *(_QWORD *)(v40 + 32),
                    10LL,
                    &v50,
                    16,
                    &v52,
                    28,
                    0LL,
                    0,
                    0LL,
                    0,
                    &v49,
                    v39) >= 0 )
        {
          memset(&v47[1], 0, 0x38uLL);
          v16 = 0;
          v47[0] = *(_QWORD *)(v40 + 17440);
          LODWORD(v47[3]) = 16;
          LODWORD(v47[5]) = 28;
          for ( LODWORD(v47[6]) = 2; v16 < v49; ++v16 )
          {
            v30 = 16LL * v16;
            if ( *(_QWORD *)(v30 + v50) == *(_QWORD *)(a1 + 16) )
            {
              v47[2] = v30 + v50;
              v47[4] = v52 + 28LL * v16;
              if ( (int)IppSetAllLocalAddressParameters((__int64)v47, 1LL, (_BYTE *)a1) < 0
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_D_IPV4_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  28,
                  v30 + v50 + 8,
                  *(_DWORD *)(a1 + 8),
                  v30 + v50 + 8);
              }
            }
          }
          NsiFreeTable(v50, v52, 0LL, 0LL);
        }
      }
      LOBYTE(v39) = 0;
      if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v40 + 32), 16LL, &v41, 48, &v42, 32, 0LL, 0, 0LL, 0, &v49, v39) >= 0 )
      {
        for ( i = 0; i < v49; ++i )
        {
          v31 = 48LL * i;
          if ( *(_QWORD *)(v41 + v31 + 24) == *(_QWORD *)(a1 + 16) )
          {
            v32 = *(_BYTE *)(v41 + v31 + 8);
            if ( v32 )
            {
              if ( !*(_DWORD *)(v31 + v41 + 40)
                && (int)IppUpdateUnicastRoute(
                          2,
                          (__int64 *)a1,
                          0,
                          (int)v31 + (int)v41 + 4,
                          v32,
                          v31 + v41 + 12,
                          *(_BYTE *)(v41 + v31 + 16),
                          0,
                          v42 + 32LL * i,
                          v31 + v41 + 40) < 0
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_D_IPV4_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  29,
                  (unsigned int)&WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
                  *(_DWORD *)(a1 + 8),
                  v31 + v41 + 4);
              }
            }
          }
        }
        NsiFreeTable(v41, v42, 0LL, 0LL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
      {
        memset(v48, 255, 0x20uLL);
        v48[4] = 2;
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    0,
                    (int)&in4addr_multicastprefix,
                    4,
                    0LL,
                    0,
                    1,
                    (__int64)v48,
                    0LL) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            30,
            (unsigned int)&WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
            *(_DWORD *)(a1 + 8),
            (__int64)&in4addr_multicastprefix);
        }
      }
      return 0LL;
    }
LABEL_32:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 22, v12, *(_DWORD *)(a1 + 8), (__int64)v11);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v13;
}
