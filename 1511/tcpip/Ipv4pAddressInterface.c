/*
 * XREFs of Ipv4pAddressInterface @ 0x1C008DA00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     IppSetAllLocalAddressParameters @ 0x1C008C7DC (IppSetAllLocalAddressParameters.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C008D3E4 (Ipv4pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C008D968 (IppStartLinkLocalAddressConfiguration.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV4_D @ 0x1C015A288 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C015B068 (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r13
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  int started; // edi
  const IN_ADDR *v9; // r14
  int v10; // r15d
  int v11; // r8d
  TraceLoggingHProvider v12; // rcx
  int v13; // eax
  int v14; // r15d
  unsigned int v15; // r15d
  unsigned int j; // r12d
  TraceLoggingHProvider v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // r15
  int AllParameters; // eax
  unsigned int v25; // r15d
  PVOID v26; // rcx
  __int64 v27; // r12
  __int64 v28; // r12
  __int64 v29; // r15
  unsigned __int8 v30; // r11
  int v31; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  int v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 i; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v44[7]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v45[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v46; // [rsp+108h] [rbp+8h]
  unsigned int v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h] BYREF
  __int64 v49; // [rsp+170h] [rbp+70h]
  PVOID P; // [rsp+178h] [rbp+78h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(v2 + 120);
  P = 0LL;
  if ( *(_DWORD *)(v3 + 20) == 24 )
  {
    v5 = 1;
    *(_DWORD *)(v2 + 12) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v5 = 0;
  }
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  if ( v5 )
  {
    v9 = &in4addr_loopback;
    v10 = IppFindOrCreateLocalAddress(
            *(_QWORD **)(*(_QWORD *)a1 + 120LL),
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
            &v48);
    if ( v10 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_37;
      }
      v19 = 21;
      goto LABEL_36;
    }
    IppDereferenceLocalAddress(v48);
  }
  else
  {
    started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v6, v7);
    if ( started < 0 )
    {
LABEL_31:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)started;
    }
    v9 = &in4addr_allnodesonlink;
    v10 = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)&in4addr_allnodesonlink, (_DWORD *)a1, 0LL, &v48);
    if ( v10 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_37;
      }
      v19 = 20;
      goto LABEL_36;
    }
  }
  v9 = &in4addr_any;
  if ( *(char *)(a1 + 393) >= 0 )
    v9 = &in4addr_broadcast;
  v10 = IppFindOrCreateLocalAddress(
          *(_QWORD **)(*(_QWORD *)a1 + 120LL),
          (__int64)v9,
          4u,
          a1,
          17,
          -1,
          -1,
          8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL),
          0,
          0LL,
          0,
          0LL,
          &v48);
  if ( v10 < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_37;
    }
    v19 = 22;
LABEL_36:
    WPP_SF_D_IPV4_(
      *((_QWORD *)v18 + 3),
      v19,
      (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
      *(_DWORD *)(a1 + 8),
      (__int64)v9);
LABEL_37:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v10;
  }
  IppDereferenceLocalAddress(v48);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v4 + 152))(a1);
    if ( started < 0 )
      goto LABEL_31;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v11 = Ipv4pConfigureIscsiInterface(a1);
  if ( v11 >= 0 )
  {
LABEL_11:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_12;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      23LL,
      &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
      *(unsigned int *)(a1 + 8),
      v11);
    goto LABEL_11;
  }
LABEL_12:
  if ( *(const NPI_MODULEID **)(v4 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    v13 = NetioRegSyncInterface(
            *(_QWORD *)(a1 + 16),
            &Ipv4InterfaceRegKeyIPAddressMapping,
            1LL,
            &P,
            v31,
            v32,
            v33,
            v34,
            v35,
            v36,
            v37);
    v12 = WPP_GLOBAL_Control;
    v14 = v13;
  }
  else
  {
    v14 = -1073741823;
  }
  if ( v14 < 0 )
  {
    if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v12 + 41) >= 3u
      && (*((_DWORD *)v12 + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)v12 + 3), 24LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids, (unsigned int)v14);
    }
  }
  else if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)v12 + 41) >= 5u
         && (*((_DWORD *)v12 + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)v12 + 3), 25LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids);
  }
  if ( v14 >= 0 && P )
  {
    memset(v44, 0, sizeof(v44));
    v20 = *(_QWORD *)P;
    v49 = *(_QWORD *)P;
    v21 = *((_QWORD *)P + 2);
    LODWORD(v48) = 0;
    v39 = v21;
    if ( *((_DWORD *)P + 7) )
    {
      v22 = v48;
      while ( 1 )
      {
        v37 = 0;
        v36 = 0LL;
        v35 = 0;
        v34 = 0LL;
        v23 = 28LL * v22;
        v33 = 28;
        *(_QWORD *)(16LL * v22 + v20) = *(_QWORD *)(a1 + 16);
        v32 = v23 + v39;
        v31 = 16;
        AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v4 + 32), 10LL);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              26LL,
              &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
              (unsigned int)AllParameters);
          }
          *(_DWORD *)(v23 + v39) = -1;
          *(_DWORD *)(v23 + v39 + 4) = -1;
          *(_DWORD *)(v23 + v39 + 8) = 16;
          *(_DWORD *)(v23 + v39 + 12) = 16;
          *(_WORD *)(v23 + v39 + 16) = -1;
          *(_DWORD *)(v23 + v39 + 20) = -1;
          *(_BYTE *)(v23 + v39 + 24) = -1;
        }
        if ( ++v22 >= *((_DWORD *)P + 7) )
          break;
        v20 = v49;
      }
    }
    NetioRegSyncInterface(
      *(_QWORD *)(a1 + 16),
      &Ipv4InterfaceRegKeySubnetMaskMapping,
      1LL,
      &P,
      v31,
      v32,
      v33,
      v34,
      v35,
      v36,
      v37);
    v25 = 0;
    LODWORD(v44[2]) = 16;
    LODWORD(v44[4]) = 28;
    LODWORD(v44[5]) = 2;
    v26 = P;
    for ( i = *(_QWORD *)(v4 + 20344); v25 < *((_DWORD *)P + 7); ++v25 )
    {
      v27 = 16LL * v25;
      *(_QWORD *)(v27 + v49) = *(_QWORD *)(a1 + 16);
      v44[1] = v27 + v49;
      v44[3] = v39 + 28LL * v25;
      if ( (int)IppSetAllLocalAddressParameters((__int64)&i, 1LL) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          27,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *(_DWORD *)(a1 + 8),
          v27 + v49 + 8);
      }
      v26 = P;
    }
    ExFreePoolWithTag(v26, 0);
  }
  else if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v4 + 32), 10LL) >= 0 )
  {
    memset(v44, 0, sizeof(v44));
    v15 = 0;
    i = *(_QWORD *)(v4 + 20344);
    LODWORD(v44[2]) = 16;
    LODWORD(v44[4]) = 28;
    for ( LODWORD(v44[5]) = 2; v15 < v47; ++v15 )
    {
      v28 = 16LL * v15;
      if ( *(_QWORD *)(v28 + v49) == *(_QWORD *)(a1 + 16) )
      {
        v44[1] = v28 + v49;
        v44[3] = v38 + 28LL * v15;
        if ( (int)IppSetAllLocalAddressParameters((__int64)&i, 1LL) < 0
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            28,
            (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
            *(_DWORD *)(a1 + 8),
            v28 + v49 + 8);
        }
      }
    }
    NsiFreeTable(v49, v38);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v4 + 32), 16LL) >= 0 )
  {
    for ( j = 0; j < v47; ++j )
    {
      v29 = 48LL * j;
      if ( *(_QWORD *)(v40 + v29 + 24) == *(_QWORD *)(a1 + 16) )
      {
        v30 = *(_BYTE *)(v40 + v29 + 8);
        if ( v30 )
        {
          if ( !*(_DWORD *)(v29 + v40 + 40)
            && (int)IppUpdateUnicastRoute(
                      2,
                      (PRTL_AVL_TABLE *)a1,
                      0LL,
                      v29 + v40 + 4,
                      v30,
                      v29 + v40 + 12,
                      *(_BYTE *)(v40 + v29 + 16),
                      0,
                      (_BYTE *)(v41 + 28LL * j),
                      (IN6_ADDR *)(v29 + v40 + 40)) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV4_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              29,
              (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
              *(_DWORD *)(a1 + 8),
              v29 + v40 + 4);
          }
        }
      }
    }
    NsiFreeTable(v40, v41);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
  {
    v45[0] = -1LL;
    v45[1] = -1LL;
    v46 = -1;
    v45[2] = 0xFFFFFFFF00000002uLL;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (PRTL_AVL_TABLE *)a1,
                0LL,
                (__int64)&in4addr_multicastprefix,
                4u,
                0LL,
                0,
                1,
                v45,
                0LL) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        30,
        (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
