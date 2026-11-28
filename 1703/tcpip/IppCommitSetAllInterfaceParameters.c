/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C008E674
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C008E630 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IppRecomputeMetric @ 0x1C008C34C (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppNeighborReachableTicks @ 0x1C008E5E0 (IppNeighborReachableTicks.c)
 *     IppUpdateNetworkCategoryState @ 0x1C008EB04 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C008ECD0 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C008ED7C (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C008EEB4 (IppIsRouterDiscoveryEnabled.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C0093C98 (IppResetAutoConfiguredSettings.c)
 *     IppScheduleWolWorkItem @ 0x1C00ACB68 (IppScheduleWolWorkItem.c)
 *     IppStopRouterDiscovery @ 0x1C00B601C (IppStopRouterDiscovery.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 *     IppHandlePrefixSharingChanged @ 0x1C015C634 (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C015D31C (IppSetInterfaceMtuAtDpc.c)
 *     Template_qsq @ 0x1C015DC80 (Template_qsq.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v2; // rbx
  bool v4; // r12
  char v5; // r14
  char v6; // cl
  char v7; // cl
  int v8; // eax
  char IsRouterDiscoveryEnabled; // al
  int v10; // r8d
  int v11; // r9d
  char v12; // al
  char v13; // al
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // r9d
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  char v22; // dl
  char v23; // dl
  char v24; // dl
  int v25; // edx
  char v26; // cl
  char v27; // dl
  int v28; // r9d
  int v29; // r8d
  int v30; // edx
  __int64 v31; // r8
  unsigned int v32; // esi
  int v33; // r8d
  char v34; // al
  char v35; // al
  int v36; // eax
  char v37; // cl
  char v38; // cl
  char v39; // cl
  char v40; // cl
  __int64 result; // rax
  unsigned __int8 v42; // r8
  __int128 v43; // xmm0
  __int64 v44; // rdx
  unsigned __int8 v45; // r8
  __int64 v46; // rax
  unsigned __int8 v47; // r8
  unsigned __int8 v48; // al
  int v49; // ecx
  unsigned int v50; // r8d
  void *v51; // rdx
  unsigned __int8 v52; // cl
  bool v53; // zf
  bool v54; // dl
  unsigned __int8 v55; // al
  char v56[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+68h] [rbp-98h] BYREF
  __int64 v58; // [rsp+70h] [rbp-90h]
  int v59; // [rsp+78h] [rbp-88h]
  int v60; // [rsp+7Ch] [rbp-84h]
  int v61; // [rsp+80h] [rbp-80h] BYREF
  __int64 v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+90h] [rbp-70h]
  int v64; // [rsp+94h] [rbp-6Ch]
  int v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  int v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+ACh] [rbp-54h]
  int v69; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-48h]
  int v71; // [rsp+C0h] [rbp-40h]
  int v72; // [rsp+C4h] [rbp-3Ch]
  __int128 v73; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v76; // [rsp+110h] [rbp+10h]
  __int64 v77; // [rsp+118h] [rbp+18h]
  __int128 v78; // [rsp+120h] [rbp+20h] BYREF
  __int64 v79; // [rsp+130h] [rbp+30h]
  _OWORD v80[3]; // [rsp+138h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(unsigned __int8 **)(a1 + 56);
  v56[0] = 0;
  v4 = 0;
  v5 = 0;
  if ( v1 )
  {
    v76 = -1LL;
    v77 = -1LL;
    if ( *(_QWORD *)(v1 + 192) != -1LL )
    {
      v43 = *(_OWORD *)(v1 + 192);
      v5 = 1;
      v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL);
      v79 = *((_QWORD *)v2 + 2);
      v78 = v43;
      v4 = (int)NsiGetAllParameters(0LL, v44, 30LL, &v78, 24, v80, 48, 0LL, 0, 0LL, 0) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &v75);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 98) )
    ;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v6 = *(_BYTE *)(v1 + 8);
    if ( v6 != -1 )
      v2[401] ^= (v2[401] ^ ((v6 != 0) << 6)) & 0x40;
    v7 = *(_BYTE *)(v1 + 9);
    if ( v7 != -1 )
      v2[401] ^= (v2[401] ^ (16 * (v7 != 0))) & 0x10;
    v8 = *(_DWORD *)(v1 + 20);
    if ( v8 != -1 )
      *((_DWORD *)v2 + 104) = v8;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
    if ( ((v10 & 8) != 0) != IsRouterDiscoveryEnabled )
    {
      if ( (v10 & 8) != 0 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
        v2[401] &= ~8u;
        IppStopRouterDiscovery(v2);
        IppResetAutoConfiguredSettings(v2, 0LL);
      }
      else
      {
        v2[401] = v10 | 8;
        IppStartRouterDiscovery(v2);
      }
    }
    LOBYTE(v11) = *(_BYTE *)(v1 + 12);
    LOBYTE(v10) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v2,
      -1,
      v10,
      v11,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v12 = *(_BYTE *)(v1 + 6);
    if ( v12 != -1 )
    {
      if ( v12 )
      {
        v2[401] |= 0x20u;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v2 + 72);
        IppRecomputeMetric((__int64)v2);
        _InterlockedDecrement((volatile signed __int32 *)v2 + 74);
      }
      else
      {
        v2[401] &= ~0x20u;
        *((_DWORD *)v2 + 102) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((__int64)v2, 0, 0, 0LL, 9);
      }
    }
    v13 = *(_BYTE *)(v1 + 7);
    if ( v13 != -1 )
      v2[401] = ((v13 != 0) << 7) | v2[401] & 0x7F;
    v14 = *(_DWORD *)(v1 + 24);
    if ( v14 != -1 )
      v2[402] = v2[402] & 0xFC | (2 * (v14 & 1)) | (v14 >> 1) & 1;
    v15 = *(_DWORD *)(v1 + 32);
    if ( v15 )
    {
      *((_DWORD *)v2 + 110) = v15;
      *((_DWORD *)v2 + 111) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
    }
    v16 = *(_DWORD *)(v1 + 40);
    v17 = -1;
    if ( v16 )
    {
      if ( v16 == -1 )
        *((_DWORD *)v2 + 113) = -1;
      else
        *((_DWORD *)v2 + 113) = IppMillisecondsToTicks(v16);
    }
    v18 = *(_DWORD *)(v1 + 36);
    if ( v18 )
      *((_DWORD *)v2 + 112) = IppMillisecondsToTicks(v18);
    v19 = *(_DWORD *)(v1 + 44);
    if ( v19 != v17 )
      *((_DWORD *)v2 + 123) = v19;
    v20 = *(_DWORD *)(v1 + 216);
    if ( v20 )
      *((_DWORD *)v2 + 125) = IppMillisecondsToTicks(v20);
    v21 = *(_DWORD *)(v1 + 52);
    if ( v21 != v17 )
      *((_DWORD *)v2 + 135) = IppMillisecondsToTicks(v21);
    IppUpdateZoneIndices(v2, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v2);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      v2[458] = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      v2[457] = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      v2[456] = *(_BYTE *)(v1 + 132);
    v22 = *(_BYTE *)(v1 + 152);
    if ( v22 != -1 )
    {
      v45 = v2[403];
      if ( (v45 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v57 = 0;
        v58 = 0LL;
        v59 = 0;
        v60 = 152;
        v46 = *(_QWORD *)v2;
        v2[403] = v45 ^ ((v22 != 0) ^ v45) & 1;
        _InterlockedIncrement((volatile signed __int32 *)(v46 + 20));
        IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v57, 14 - ((v2[403] & 1) != 0));
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v2[403] ^= (v2[403] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v23 = *(_BYTE *)(v1 + 165);
    if ( v23 != -1 )
    {
      v47 = v2[403];
      if ( ((v47 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v61 = 0;
        v62 = 0LL;
        v63 = 0;
        v64 = 165;
        v48 = v47 ^ (v47 ^ (16 * (v23 != 0))) & 0x10;
        v2[403] = v48;
        IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v61, 16 - ((v48 & 0x10) != 0));
      }
    }
    v24 = *(_BYTE *)(v1 + 221);
    if ( v24 != -1 )
    {
      v42 = v2[404];
      if ( ((v42 >> 2) & 1) != (*(_BYTE *)(v1 + 221) != 0) )
      {
        v65 = 0;
        v66 = 0LL;
        v67 = 0;
        v68 = 221;
        v2[404] = v42 ^ (v42 ^ (4 * (v24 != 0))) & 4;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v65, (~v2[404] & 4 | 0x50u) >> 2);
      }
    }
    v25 = *(_DWORD *)(v1 + 156);
    if ( v25 != -1 )
    {
      v49 = 2 * v25;
      if ( (unsigned int)(2 * v25) >> 1 != v25 )
        v49 = -1;
      *((_DWORD *)v2 + 193) = v49;
    }
    v26 = *(_BYTE *)(v1 + 160);
    if ( v26 != -1 )
      v2[403] ^= (v2[403] ^ (2 * (v26 != 0))) & 2;
    v27 = *(_BYTE *)(v1 + 161);
    if ( v27 == -1 )
      goto LABEL_49;
    v50 = v2[403];
    if ( ((v50 >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0) )
      goto LABEL_49;
    v69 = 0;
    v70 = 0LL;
    v71 = 0;
    v72 = 161;
    v2[403] = v50 ^ (v50 ^ (8 * (v27 != 0))) & 8;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    if ( (v2[403] & 8) != 0 )
    {
      if ( dword_1C01DE0A4 != 1
        || TcpipTraceFiltersExist && (v2[404] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_113;
      }
      v51 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET;
    }
    else
    {
      if ( dword_1C01DE0A4 != 1
        || TcpipTraceFiltersExist && (v2[404] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_113;
      }
      v51 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET;
    }
    Template_qsq(
      *(_QWORD *)(*(_QWORD *)v2 + 40LL),
      (_DWORD)v51,
      v50,
      *((_DWORD *)v2 + 2),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      **(_DWORD **)v2);
LABEL_113:
    IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v69, 18 - ((v2[403] & 8) != 0));
LABEL_49:
    v28 = *(_DWORD *)(v1 + 188);
    v29 = *(_DWORD *)(v1 + 168);
    v30 = *(_DWORD *)(v1 + 16);
    v73 = *(_OWORD *)(v1 + 192);
    IppUpdateNetworkCategoryState((_DWORD)v2, v30, v29, v28, (__int64)&v73, (__int64)v56, v5);
    LOBYTE(v31) = *(_BYTE *)(v1 + 162);
    if ( (_BYTE)v31 == 0xFF
      || ((v2[420] >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
      || (v52 = v2[420] ^ (v2[420] ^ (8 * ((_BYTE)v31 != 0))) & 8, v53 = *((_DWORD *)v2 + 12) == 3, v2[420] = v52, !v53)
      || (v54 = (v52 & 8) != 0, (v52 & 1) == v54) )
    {
      LOBYTE(v31) = v56[0];
    }
    else
    {
      LOBYTE(v31) = v56[0] | 2;
      v2[420] = v54 | v52 & 0xFE;
      v56[0] = v31;
    }
    if ( *(_BYTE *)(v1 + 163) != 0xFF && ((v2[420] >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
    {
      v55 = v2[420] ^ (v2[420] ^ (2 * (*(_BYTE *)(v1 + 163) != 0))) & 2;
      v2[420] = v55;
      if ( (v55 & 4) != 0 )
      {
        LOBYTE(v31) = v31 | 4;
        v56[0] = v31;
      }
    }
    v32 = 0;
    if ( (_BYTE)v31 )
      v32 = IppScheduleWolWorkItem(v2, 0LL, v31);
    v33 = *(_DWORD *)(v1 + 208);
    if ( v33 != -1 )
    {
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x100000) != 0 )
        Template_qqqqq(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v2 + 2),
          **(_DWORD **)v2,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *((_DWORD *)v2 + 103),
          v33);
      *((_DWORD *)v2 + 103) = *(_DWORD *)(v1 + 208);
    }
    v34 = *(_BYTE *)(v1 + 212);
    if ( v34 != -1 )
      v2[403] = v2[403] & 0x7F | ((v34 != 0) << 7);
    v35 = *(_BYTE *)(v1 + 220);
    if ( v35 != -1 )
    {
      v2[404] ^= ((v35 != 0) ^ v2[404]) & 1;
      IppHandlePrefixSharingChanged(v2);
    }
    v36 = *(_DWORD *)(v1 + 224);
    if ( v36 != -1 )
    {
      *((_DWORD *)v2 + 246) = v36;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    }
    v37 = *(_BYTE *)(v1 + 228);
    if ( v37 != -1 )
      v2[404] ^= (v2[404] ^ (32 * (v37 != 0))) & 0x20;
    v38 = *(_BYTE *)(v1 + 229);
    if ( v38 != -1 )
      v2[404] ^= (v2[404] ^ ((v38 != 0) << 6)) & 0x40;
    v39 = *(_BYTE *)(v1 + 230);
    if ( v39 != -1 )
      v2[405] ^= (v2[405] ^ (2 * (v39 != 0))) & 2;
    v40 = *(_BYTE *)(v1 + 231);
    if ( v40 != -1 )
      v2[405] ^= (v2[405] ^ (4 * (v40 != 0))) & 4;
    if ( v4 )
    {
      *(_OWORD *)(v2 + 920) = v80[0];
      *(_OWORD *)(v2 + 936) = v80[1];
      *(_OWORD *)(v2 + 952) = v80[2];
    }
    goto LABEL_71;
  }
  if ( (v2[401] & 8) != 0 )
    IppStartRouterDiscovery(v2);
  v32 = 0;
LABEL_71:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v75);
  IppDereferenceInterface(v2);
  result = v32;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
