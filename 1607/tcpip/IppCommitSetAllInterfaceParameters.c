/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C00A6D80 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppScheduleWolWorkItem @ 0x1C009666C (IppScheduleWolWorkItem.c)
 *     IppNeighborReachableTicks @ 0x1C00A1A84 (IppNeighborReachableTicks.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00A71CC (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C00A7364 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C00A7528 (IppIsRouterDiscoveryEnabled.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     IppRecomputeMetric @ 0x1C00AA074 (IppRecomputeMetric.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00AF34C (IppResetAutoConfiguredSettings.c)
 *     IppStopRouterDiscovery @ 0x1C00B2E6C (IppStopRouterDiscovery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01591A4 (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0159B60 (IppSetInterfaceMtuAtDpc.c)
 *     Template_qs @ 0x1C015A194 (Template_qs.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r12d
  unsigned __int8 *v3; // rbx
  bool v5; // r13
  char v6; // r14
  char v7; // cl
  char v8; // cl
  int v9; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r9d
  char v14; // al
  char v15; // al
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // r9d
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  char v24; // dl
  char v25; // dl
  char v26; // dl
  int v27; // edx
  char v28; // cl
  char v29; // dl
  int v30; // r9d
  int v31; // r8d
  int v32; // edx
  char v33; // r8
  char v34; // r8
  char v35; // dl
  int v36; // ecx
  char v37; // dl
  char v38; // cl
  int v39; // eax
  char v40; // cl
  char v41; // cl
  __int128 v43; // xmm0
  __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned __int8 v46; // r8
  unsigned __int8 v47; // r8
  int v48; // ecx
  __int64 v49; // r8
  void *v50; // rdx
  unsigned __int8 v51; // cl
  bool v52; // zf
  bool v53; // dl
  unsigned __int8 v54; // al
  char v55[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v56; // [rsp+68h] [rbp-98h] BYREF
  __int64 v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+78h] [rbp-88h]
  int v59; // [rsp+7Ch] [rbp-84h]
  int v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+94h] [rbp-6Ch]
  int v64; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-60h]
  int v66; // [rsp+A8h] [rbp-58h]
  int v67; // [rsp+ACh] [rbp-54h]
  __int128 v68; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v71; // [rsp+F0h] [rbp-10h]
  __int64 v72; // [rsp+F8h] [rbp-8h]
  __int128 v73; // [rsp+100h] [rbp+0h] BYREF
  __int64 v74; // [rsp+110h] [rbp+10h]
  _OWORD v75[3]; // [rsp+118h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v55[0] = 0;
  v5 = 0;
  v6 = 0;
  if ( v1 )
  {
    v71 = -1LL;
    v72 = -1LL;
    if ( *(_QWORD *)(v1 + 192) != -1LL )
    {
      v6 = 1;
      v43 = *(_OWORD *)(v1 + 192);
      v44 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
      v74 = *((_QWORD *)v3 + 2);
      v45 = *(_QWORD *)(v44 + 32);
      v73 = v43;
      v5 = (int)NsiGetAllParameters(0LL, v45, 30LL, &v73, 24, v75, 48, 0LL, 0, 0LL, 0) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v3 + 768LL, &v70);
  }
  RtlAcquireWriteLock((__int64)(v3 + 384), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v7 = *(_BYTE *)(v1 + 8);
    if ( v7 != -1 )
      v3[401] ^= (v3[401] ^ ((v7 != 0) << 6)) & 0x40;
    v8 = *(_BYTE *)(v1 + 9);
    if ( v8 != -1 )
      v3[401] ^= (v3[401] ^ (16 * (v8 != 0))) & 0x10;
    v9 = *(_DWORD *)(v1 + 20);
    if ( v9 != -1 )
      *((_DWORD *)v3 + 104) = v9;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v3);
    if ( (_BYTE)v12 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v12 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 160LL))(v3);
        v3[401] &= ~8u;
        IppStopRouterDiscovery(v3);
        IppResetAutoConfiguredSettings(v3, 0LL);
      }
      else
      {
        v3[401] = v13 | 8;
        IppStartRouterDiscovery(v11);
      }
    }
    LOBYTE(v13) = *(_BYTE *)(v1 + 12);
    LOBYTE(v12) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v3,
      -1,
      v12,
      v13,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v14 = *(_BYTE *)(v1 + 6);
    if ( v14 != -1 )
    {
      if ( v14 )
      {
        v3[401] |= 0x20u;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v3 + 72);
        IppRecomputeMetric(v3);
        _InterlockedDecrement((volatile signed __int32 *)v3 + 74);
      }
      else
      {
        v3[401] &= ~0x20u;
        *((_DWORD *)v3 + 102) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
        IppNotifyInterfaceChange(v3, 0LL, 0LL, 0LL);
      }
    }
    v15 = *(_BYTE *)(v1 + 7);
    if ( v15 != -1 )
      v3[401] = ((v15 != 0) << 7) | v3[401] & 0x7F;
    v16 = *(_DWORD *)(v1 + 24);
    if ( v16 != -1 )
      v3[402] = v3[402] & 0xFC | (2 * (v16 & 1)) | (v16 >> 1) & 1;
    v17 = *(_DWORD *)(v1 + 32);
    if ( v17 )
    {
      *((_DWORD *)v3 + 110) = v17;
      *((_DWORD *)v3 + 111) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
    }
    v18 = *(_DWORD *)(v1 + 40);
    v19 = -1;
    if ( v18 )
    {
      if ( v18 == -1 )
        *((_DWORD *)v3 + 113) = -1;
      else
        *((_DWORD *)v3 + 113) = IppMillisecondsToTicks(v18);
    }
    v20 = *(_DWORD *)(v1 + 36);
    if ( v20 )
      *((_DWORD *)v3 + 112) = IppMillisecondsToTicks(v20);
    v21 = *(_DWORD *)(v1 + 44);
    if ( v21 != v19 )
      *((_DWORD *)v3 + 123) = v21;
    v22 = *(_DWORD *)(v1 + 216);
    if ( v22 )
      *((_DWORD *)v3 + 125) = IppMillisecondsToTicks(v22);
    v23 = *(_DWORD *)(v1 + 52);
    if ( v23 != v19 )
      *((_DWORD *)v3 + 135) = IppMillisecondsToTicks(v23);
    IppUpdateZoneIndices(v3, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v3);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      v3[458] = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      v3[457] = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      v3[456] = *(_BYTE *)(v1 + 132);
    v24 = *(_BYTE *)(v1 + 152);
    if ( v24 != -1 )
    {
      v46 = v3[403];
      if ( (v46 & 1) != (v24 != 0) )
      {
        v56 = 0;
        v57 = 0LL;
        v58 = 0;
        v59 = 152;
        v3[403] = v46 ^ (v46 ^ (v24 != 0)) & 1;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
        IppNotifyInterfaceChange(v3, 0LL, 0LL, &v56);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v3[403] ^= (v3[403] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v25 = *(_BYTE *)(v1 + 165);
    if ( v25 != -1 )
    {
      v47 = v3[403];
      if ( ((v47 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v60 = 0;
        v61 = 0LL;
        v62 = 0;
        v63 = 165;
        v3[403] = v47 ^ (v47 ^ (16 * (v25 != 0))) & 0x10;
        IppNotifyInterfaceChange(v3, 0LL, 0LL, &v60);
      }
    }
    v26 = *(_BYTE *)(v1 + 221);
    if ( v26 != -1 && ((v3[404] >> 2) & 1) != (*(_BYTE *)(v1 + 221) != 0) )
    {
      v3[404] ^= (v3[404] ^ (4 * (v26 != 0))) & 4;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
    }
    v27 = *(_DWORD *)(v1 + 156);
    if ( v27 != -1 )
    {
      v48 = 2 * v27;
      if ( (unsigned int)(2 * v27) >> 1 != v27 )
        v48 = -1;
      *((_DWORD *)v3 + 193) = v48;
    }
    v28 = *(_BYTE *)(v1 + 160);
    if ( v28 != -1 )
      v3[403] ^= (v3[403] ^ (2 * (v28 != 0))) & 2;
    v29 = *(_BYTE *)(v1 + 161);
    if ( v29 == -1 )
      goto LABEL_47;
    v49 = v3[403];
    if ( ((v3[403] >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0) )
      goto LABEL_47;
    v64 = 0;
    v65 = 0LL;
    v66 = 0;
    v67 = 161;
    v3[403] = v49 ^ (v49 ^ (8 * (v29 != 0))) & 8;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
    if ( (v3[403] & 8) != 0 )
    {
      if ( dword_1C01C9064 != 1
        || TcpipTraceFiltersExist && (v3[404] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_103;
      }
      v50 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET;
    }
    else
    {
      if ( dword_1C01C9064 != 1
        || TcpipTraceFiltersExist && (v3[404] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_103;
      }
      v50 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET;
    }
    Template_qs(
      *(_QWORD *)(*(_QWORD *)v3 + 40LL),
      v50,
      v49,
      *((unsigned int *)v3 + 2),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL));
LABEL_103:
    IppNotifyInterfaceChange(v3, 0LL, 0LL, &v64);
LABEL_47:
    v30 = *(_DWORD *)(v1 + 188);
    v31 = *(_DWORD *)(v1 + 168);
    v32 = *(_DWORD *)(v1 + 16);
    v68 = *(_OWORD *)(v1 + 192);
    IppUpdateNetworkCategoryState((_DWORD)v3, v32, v31, v30, (__int64)&v68, (__int64)v55, v6);
    v33 = *(_BYTE *)(v1 + 162);
    if ( v33 == -1
      || ((v3[420] >> 3) & 1) == (v33 != 0)
      || (v51 = v3[420] ^ (v3[420] ^ (8 * (v33 != 0))) & 8, v52 = *((_DWORD *)v3 + 12) == 3, v3[420] = v51, !v52)
      || (v53 = (v51 & 8) != 0, (v51 & 1) == v53) )
    {
      v34 = v55[0];
    }
    else
    {
      v34 = v55[0] | 2;
      v3[420] = v53 | v51 & 0xFE;
      v55[0] = v34;
    }
    v35 = *(_BYTE *)(v1 + 163);
    if ( v35 != -1 && ((v3[420] >> 1) & 1) != (v35 != 0) )
    {
      v54 = v3[420] ^ (v3[420] ^ (2 * (v35 != 0))) & 2;
      v3[420] = v54;
      if ( (v54 & 4) != 0 )
      {
        v34 |= 4u;
        v55[0] = v34;
      }
    }
    if ( v34 )
      v2 = IppScheduleWolWorkItem((__int64)v3, 0LL, v34);
    v36 = *(_DWORD *)(v1 + 208);
    if ( v36 != -1 )
      *((_DWORD *)v3 + 103) = v36;
    v37 = *(_BYTE *)(v1 + 212);
    if ( v37 != -1 )
      v3[403] = v3[403] & 0x7F | ((v37 != 0) << 7);
    v38 = *(_BYTE *)(v1 + 220);
    if ( v38 != -1 )
    {
      v3[404] ^= (v3[404] ^ (v38 != 0)) & 1;
      IppHandlePrefixSharingChanged(v3);
    }
    v39 = *(_DWORD *)(v1 + 224);
    if ( v39 != -1 )
    {
      *((_DWORD *)v3 + 246) = v39;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
    }
    v40 = *(_BYTE *)(v1 + 228);
    if ( v40 != -1 )
      v3[404] ^= (v3[404] ^ (32 * (v40 != 0))) & 0x20;
    v41 = *(_BYTE *)(v1 + 229);
    if ( v41 != -1 )
      v3[404] ^= (v3[404] ^ ((v41 != 0) << 6)) & 0x40;
    if ( v5 )
    {
      *(_OWORD *)(v3 + 920) = v75[0];
      *(_OWORD *)(v3 + 936) = v75[1];
      *(_OWORD *)(v3 + 952) = v75[2];
    }
    goto LABEL_66;
  }
  if ( (v3[401] & 8) != 0 )
    IppStartRouterDiscovery(v3);
LABEL_66:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v70);
  IppDereferenceInterface(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v2;
}
