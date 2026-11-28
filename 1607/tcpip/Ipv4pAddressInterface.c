/*
 * XREFs of Ipv4pAddressInterface @ 0x1C009D820
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C009B5D8 (Ipv4pConfigureIscsiInterface.c)
 *     IppUpdateUnicastRoute @ 0x1C009B670 (IppUpdateUnicastRoute.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C009ECC4 (IppStartLinkLocalAddressConfiguration.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00A028C (IppSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0165914 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C017E7F4 (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  char v4; // di
  int started; // edi
  const IN_ADDR *v6; // r15
  int v7; // r8d
  int LocalMulticastAddressUnderLock; // r14d
  const IN_ADDR *v9; // r14
  int v10; // r8d
  int v11; // r15d
  int v12; // r8d
  TraceLoggingHProvider v13; // rcx
  int v14; // eax
  int v15; // r14d
  unsigned int v16; // r14d
  unsigned int j; // r15d
  TraceLoggingHProvider v19; // rcx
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
  char v32; // r11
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
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 i; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v46[7]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v47[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v48; // [rsp+108h] [rbp+8h]
  unsigned int v49; // [rsp+150h] [rbp+50h] BYREF
  __int64 v50; // [rsp+158h] [rbp+58h] BYREF
  PVOID P; // [rsp+160h] [rbp+60h] BYREF
  __int64 v52; // [rsp+168h] [rbp+68h] BYREF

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
  RtlAcquireWriteLock(a1 + 384, &LockHandle);
  if ( !v4 )
  {
    started = IppStartLinkLocalAddressConfiguration(a1);
    if ( started < 0 )
      goto LABEL_31;
    v6 = &in4addr_allnodesonlink;
    LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock((int)&in4addr_allnodesonlink);
    if ( LocalMulticastAddressUnderLock >= 0 )
      goto LABEL_6;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
LABEL_37:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)LocalMulticastAddressUnderLock;
    }
    v20 = 20;
LABEL_36:
    WPP_SF_D_IPV4_(*((_QWORD *)v19 + 3), v20, v7, *(_DWORD *)(a1 + 8), (__int64)v6);
    goto LABEL_37;
  }
  v6 = &in4addr_loopback;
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
                                     &v41);
  if ( LocalMulticastAddressUnderLock < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_37;
    }
    v20 = 21;
    goto LABEL_36;
  }
  IppDereferenceLocalAddress(v41);
LABEL_6:
  v9 = &in4addr_any;
  if ( *(char *)(a1 + 401) >= 0 )
    v9 = &in4addr_broadcast;
  LOBYTE(v37) = 0;
  LOBYTE(v35) = 0;
  LOBYTE(v33) = 17;
  v11 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)a1 + 40LL),
          v9,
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
          &v41);
  if ( v11 >= 0 )
  {
    IppDereferenceLocalAddress(v41);
    if ( (*(_BYTE *)(a1 + 400) & 2) == 0
      || (started = (*(__int64 (__fastcall **)(__int64))(v40 + 152))(a1), started >= 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = Ipv4pConfigureIscsiInterface(a1);
      if ( v12 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
LABEL_12:
          if ( *(const NPI_MODULEID **)(v40 + 32) == &NPI_MS_IPV4_MODULEID )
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
            if ( v13 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)v13 + 41) >= 3u
              && (*((_DWORD *)v13 + 11) & 4) != 0 )
            {
              WPP_SF_d(*((_QWORD *)v13 + 3), 24LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids, (unsigned int)v15);
            }
          }
          else if ( v13 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                 && *((_BYTE *)v13 + 41) >= 5u
                 && (*((_DWORD *)v13 + 11) & 4) != 0 )
          {
            WPP_SF_(*((_QWORD *)v13 + 3), 25LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids);
          }
          if ( v15 >= 0 && P )
          {
            memset(v46, 0, sizeof(v46));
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
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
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
            v27 = 0;
            LODWORD(v46[2]) = 16;
            LODWORD(v46[4]) = 28;
            LODWORD(v46[5]) = 2;
            v28 = P;
            for ( i = *(_QWORD *)(v40 + 17424); v27 < *((_DWORD *)P + 7); ++v27 )
            {
              v29 = 16LL * v27;
              *(_QWORD *)(v29 + v50) = *(_QWORD *)(a1 + 16);
              v46[1] = v29 + v50;
              v46[3] = v52 + 28LL * v27;
              if ( (int)IppSetAllLocalAddressParameters(&i, 1LL, a1) < 0
                && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_D_IPV4_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  27,
                  v29 + v50 + 8,
                  *(_DWORD *)(a1 + 8),
                  v29 + v50 + 8);
              }
              v28 = P;
            }
            ExFreePoolWithTag(v28, 0);
          }
          else
          {
            LOBYTE(v39) = 0;
            v16 = 0;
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
              memset(v46, 0, sizeof(v46));
              i = *(_QWORD *)(v40 + 17424);
              LODWORD(v46[2]) = 16;
              LODWORD(v46[4]) = 28;
              LODWORD(v46[5]) = 2;
              if ( v49 )
              {
                do
                {
                  v30 = 16LL * v16;
                  if ( *(_QWORD *)(v30 + v50) == *(_QWORD *)(a1 + 16) )
                  {
                    v46[1] = v30 + v50;
                    v46[3] = v52 + 28LL * v16;
                    if ( (int)IppSetAllLocalAddressParameters(&i, 1LL, a1) < 0
                      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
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
                  ++v16;
                }
                while ( v16 < v49 );
              }
              NsiFreeTable(v50, v52, 0LL, 0LL);
            }
          }
          LOBYTE(v39) = 0;
          if ( (int)NsiAllocateAndGetTable(
                      0LL,
                      *(_QWORD *)(v40 + 32),
                      16LL,
                      &v42,
                      48,
                      &v43,
                      28,
                      0LL,
                      0,
                      0LL,
                      0,
                      &v49,
                      v39) >= 0 )
          {
            for ( j = 0; j < v49; ++j )
            {
              v31 = 48LL * j;
              if ( *(_QWORD *)(v42 + v31 + 24) == *(_QWORD *)(a1 + 16) )
              {
                v32 = *(_BYTE *)(v42 + v31 + 8);
                if ( v32 )
                {
                  if ( !*(_DWORD *)(v31 + v42 + 40)
                    && (int)IppUpdateUnicastRoute(
                              2,
                              (__int64 *)a1,
                              0,
                              (int)v31 + (int)v42 + 4,
                              v32,
                              v31 + v42 + 12,
                              *(_BYTE *)(v42 + v31 + 16),
                              0,
                              v43 + 28LL * j,
                              v31 + v42 + 40) < 0
                    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_D_IPV4_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      29,
                      (unsigned int)&WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
                      *(_DWORD *)(a1 + 8),
                      v31 + v42 + 4);
                  }
                }
              }
            }
            NsiFreeTable(v42, v43, 0LL, 0LL);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
          {
            v47[0] = -1LL;
            v47[1] = -1LL;
            v48 = -1;
            v47[2] = 0xFFFFFFFF00000002uLL;
            if ( (int)IppUpdateUnicastRoute(
                        2,
                        (__int64 *)a1,
                        0,
                        (int)&in4addr_multicastprefix,
                        4,
                        0LL,
                        0,
                        1,
                        (__int64)v47,
                        0LL) < 0
              && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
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
      goto LABEL_12;
    }
LABEL_31:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 22, v10, *(_DWORD *)(a1 + 8), (__int64)v9);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v11;
}
