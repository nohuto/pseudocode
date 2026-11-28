/*
 * XREFs of Ipv4pAddressInterface @ 0x1C0090C20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00883C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppUpdateUnicastRoute @ 0x1C008CDC4 (IppUpdateUnicastRoute.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00913CC (Ipv4pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0091A44 (IppStartLinkLocalAddressConfiguration.c)
 *     IppSetAllLocalAddressParameters @ 0x1C0091D04 (IppSetAllLocalAddressParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV4_D @ 0x1C016AB64 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01840DC (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  PRTL_AVL_TABLE v2; // rcx
  __int64 v3; // rax
  char v4; // di
  int started; // edi
  const IN_ADDR *v6; // r15
  int v7; // r8d
  int v8; // r14d
  const IN_ADDR *v9; // r14
  int v10; // r8d
  int v11; // r15d
  int v12; // r8d
  PDEVICE_OBJECT v13; // rcx
  int v14; // eax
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
  unsigned __int8 v32; // r10
  int v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v41[8]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v42[8]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v43[24]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v44; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v45; // [rsp+1B8h] [rbp+B8h] BYREF
  PVOID P; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v47; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = *(PRTL_AVL_TABLE *)a1;
  v34 = *(_QWORD *)&v2->WhichOrderedElement;
  v3 = *(_QWORD *)(a1 + 40);
  P = 0LL;
  if ( *(_DWORD *)(v3 + 20) == 24 )
  {
    v4 = 1;
    *(_DWORD *)&v2->BalancedRoot.Reserved[3] = *(_DWORD *)(a1 + 8);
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
    started = IppStartLinkLocalAddressConfiguration(a1);
    if ( started < 0 )
      goto LABEL_33;
    v6 = &in4addr_allnodesonlink;
    v8 = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allnodesonlink, (PRTL_AVL_TABLE *)a1, 0LL, &v40);
    if ( v8 >= 0 )
      goto LABEL_8;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
LABEL_39:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v8;
    }
    v20 = 20;
LABEL_38:
    WPP_SF_D_IPV4_(*((_QWORD *)v19 + 3), v20, v7, *(_DWORD *)(a1 + 8), (__int64)v6);
    goto LABEL_39;
  }
  v6 = &in4addr_loopback;
  v8 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*(_QWORD *)a1 + 40LL),
         (__int64)&in4addr_loopback,
         1u,
         a1,
         34,
         -1,
         -1,
         8,
         1,
         0LL,
         0,
         0LL,
         &v38);
  if ( v8 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_39;
    }
    v20 = 21;
    goto LABEL_38;
  }
  IppDereferenceLocalAddress(v38);
LABEL_8:
  v9 = &in4addr_any;
  if ( *(_BYTE *)(a1 + 401) < 0x80u )
    v9 = &in4addr_broadcast;
  v11 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)a1 + 40LL),
          (__int64)v9,
          4u,
          a1,
          17,
          -1,
          -1,
          8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
          0,
          0LL,
          0,
          0LL,
          &v39);
  if ( v11 >= 0 )
  {
    IppDereferenceLocalAddress(v39);
    if ( (*(_BYTE *)(a1 + 400) & 2) == 0
      || (started = (*(__int64 (__fastcall **)(__int64))(v34 + 152))(a1), started >= 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = Ipv4pConfigureIscsiInterface(a1);
      if ( v12 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
LABEL_14:
          if ( *(const NPI_MODULEID **)(v34 + 32) == &NPI_MS_IPV4_MODULEID )
          {
            v14 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
            v13 = WPP_GLOBAL_Control;
            v15 = v14;
          }
          else
          {
            v15 = -1073741823;
          }
          if ( v15 < 0 )
          {
            if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)v13 + 41) >= 3u
              && (*((_DWORD *)v13 + 11) & 4) != 0 )
            {
              WPP_SF_d(*((_QWORD *)v13 + 3), 24LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids, (unsigned int)v15);
            }
          }
          else if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)v13 + 41) >= 5u
                 && (*((_DWORD *)v13 + 11) & 4) != 0 )
          {
            WPP_SF_(*((_QWORD *)v13 + 3), 25LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids);
          }
          if ( v15 >= 0 && P )
          {
            memset(&v41[1], 0, 0x38uLL);
            v21 = *(_QWORD *)P;
            v22 = 0;
            v45 = *(_QWORD *)P;
            v47 = *((_QWORD *)P + 2);
            if ( *((_DWORD *)P + 7) )
            {
              while ( 1 )
              {
                v23 = 28LL * v22;
                v24 = 16LL * v22;
                *(_QWORD *)(v24 + v21) = *(_QWORD *)(a1 + 16);
                AllParameters = NsiGetAllParameters(
                                  0LL,
                                  *(_QWORD *)(v34 + 32),
                                  10LL,
                                  v24 + v45,
                                  16,
                                  v23 + v47,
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
                  v26 = v47;
                  *(_WORD *)(v23 + v47 + 16) = -1;
                  *(_WORD *)(v23 + v26 + 24) = -1;
                  *(_DWORD *)(v23 + v26) = -1;
                  *(_DWORD *)(v23 + v26 + 4) = -1;
                  *(_DWORD *)(v23 + v26 + 8) = 16;
                  *(_DWORD *)(v23 + v26 + 12) = 16;
                  *(_DWORD *)(v23 + v26 + 20) = -1;
                }
                if ( ++v22 >= *((_DWORD *)P + 7) )
                  break;
                v21 = v45;
              }
            }
            NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
            LODWORD(v41[5]) = 28;
            LODWORD(v41[3]) = 16;
            v27 = 0;
            LODWORD(v41[6]) = 2;
            v28 = P;
            for ( v41[0] = *(_QWORD *)(v34 + 17440); v27 < *((_DWORD *)P + 7); ++v27 )
            {
              v29 = 16LL * v27;
              *(_QWORD *)(v29 + v45) = *(_QWORD *)(a1 + 16);
              v41[2] = v29 + v45;
              v41[4] = v47 + 28LL * v27;
              if ( (int)IppSetAllLocalAddressParameters(v41, 1LL, a1) < 0
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_D_IPV4_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  27,
                  v29 + v45 + 8,
                  *(_DWORD *)(a1 + 8),
                  v29 + v45 + 8);
              }
              v28 = P;
            }
            ExFreePoolWithTag(v28, 0);
          }
          else
          {
            LOBYTE(v33) = 0;
            if ( (int)NsiAllocateAndGetTable(
                        0LL,
                        *(_QWORD *)(v34 + 32),
                        10LL,
                        &v45,
                        16,
                        &v47,
                        28,
                        0LL,
                        0,
                        0LL,
                        0,
                        &v44,
                        v33) >= 0 )
            {
              memset(&v42[1], 0, 0x38uLL);
              v16 = 0;
              v42[0] = *(_QWORD *)(v34 + 17440);
              LODWORD(v42[3]) = 16;
              LODWORD(v42[5]) = 28;
              for ( LODWORD(v42[6]) = 2; v16 < v44; ++v16 )
              {
                v30 = 16LL * v16;
                if ( *(_QWORD *)(v30 + v45) == *(_QWORD *)(a1 + 16) )
                {
                  v42[2] = v30 + v45;
                  v42[4] = v47 + 28LL * v16;
                  if ( (int)IppSetAllLocalAddressParameters(v42, 1LL, a1) < 0
                    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_D_IPV4_(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      28,
                      v30 + v45 + 8,
                      *(_DWORD *)(a1 + 8),
                      v30 + v45 + 8);
                  }
                }
              }
              NsiFreeTable(v45, v47, 0LL, 0LL);
            }
          }
          LOBYTE(v33) = 0;
          if ( (int)NsiAllocateAndGetTable(
                      0LL,
                      *(_QWORD *)(v34 + 32),
                      16LL,
                      &v35,
                      48,
                      &v36,
                      32,
                      0LL,
                      0,
                      0LL,
                      0,
                      &v44,
                      v33) >= 0 )
          {
            for ( i = 0; i < v44; ++i )
            {
              v31 = 48LL * i;
              if ( *(_QWORD *)(v35 + v31 + 24) == *(_QWORD *)(a1 + 16) )
              {
                v32 = *(_BYTE *)(v35 + v31 + 8);
                if ( v32 )
                {
                  if ( !*(_DWORD *)(v31 + v35 + 40)
                    && (int)IppUpdateUnicastRoute(
                              2,
                              a1,
                              0LL,
                              v31 + v35 + 4,
                              v32,
                              v31 + v35 + 12,
                              *(_BYTE *)(v35 + v31 + 16),
                              0,
                              (_BYTE *)(v36 + 32LL * i),
                              (const IN6_ADDR *)(v31 + v35 + 40)) < 0
                    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_D_IPV4_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      29,
                      (unsigned int)&WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
                      *(_DWORD *)(a1 + 8),
                      v31 + v35 + 4);
                  }
                }
              }
            }
            NsiFreeTable(v35, v36, 0LL, 0LL);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
          {
            memset(v43, 255, 0x20uLL);
            v43[4] = 2;
            if ( (int)IppUpdateUnicastRoute(2, a1, 0LL, (__int64)&in4addr_multicastprefix, 4u, 0LL, 0, 1, v43, 0LL) < 0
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
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
          *(unsigned int *)(a1 + 8),
          v12);
      }
      v13 = WPP_GLOBAL_Control;
      goto LABEL_14;
    }
LABEL_33:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 22, v10, *(_DWORD *)(a1 + 8), (__int64)v9);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v11;
}
