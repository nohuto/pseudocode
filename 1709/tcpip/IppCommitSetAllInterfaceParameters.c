/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C001B978
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C001C440 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C00010BC (IppStopRouterDiscovery.c)
 *     IppStartRouterDiscovery @ 0x1C0005204 (IppStartRouterDiscovery.c)
 *     IppRecomputeMetric @ 0x1C0009B2C (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppNeighborReachableTicks @ 0x1C0016300 (IppNeighborReachableTicks.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppUpdateNetworkCategoryState @ 0x1C001BE2C (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C001C000 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C001C1E4 (IppIsRouterDiscoveryEnabled.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppScheduleWolWorkItem @ 0x1C00A1394 (IppScheduleWolWorkItem.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A258C (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0166B3C (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01679C4 (IppSetInterfaceMtuAtDpc.c)
 *     McTemplateK0qsq @ 0x1C0168384 (McTemplateK0qsq.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  volatile signed __int32 *v2; // rbx
  bool v4; // r12
  char v5; // r14
  char v6; // al
  char v7; // al
  int v8; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v10; // rcx
  int v11; // r8d
  int v12; // r9d
  char v13; // al
  char v14; // al
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // r9d
  unsigned int v19; // ecx
  int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  char v23; // dl
  char v24; // dl
  char v25; // dl
  int v26; // edx
  char v27; // al
  char v28; // dl
  int v29; // r9d
  int v30; // r8d
  int v31; // edx
  __int64 v32; // r8
  char v33; // dl
  unsigned int v34; // esi
  char v35; // al
  char v36; // al
  int v37; // eax
  char v38; // al
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // al
  unsigned __int8 v44; // r8
  __int128 v45; // xmm0
  __int64 v46; // rdx
  char v47; // r8
  unsigned __int8 v48; // r8
  int v49; // ecx
  unsigned int v50; // r8d
  void *v51; // rdx
  char v52; // cl
  bool v53; // zf
  bool v54; // dl
  char v55; // r9
  __int64 v56; // [rsp+38h] [rbp-C8h]
  _BYTE v57[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v58; // [rsp+68h] [rbp-98h] BYREF
  __int64 v59; // [rsp+70h] [rbp-90h]
  int v60; // [rsp+78h] [rbp-88h]
  int v61; // [rsp+7Ch] [rbp-84h]
  int v62; // [rsp+80h] [rbp-80h] BYREF
  __int64 v63; // [rsp+88h] [rbp-78h]
  int v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+94h] [rbp-6Ch]
  int v66; // [rsp+98h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-60h]
  int v68; // [rsp+A8h] [rbp-58h]
  int v69; // [rsp+ACh] [rbp-54h]
  int v70; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-48h]
  int v72; // [rsp+C0h] [rbp-40h]
  int v73; // [rsp+C4h] [rbp-3Ch]
  __int128 v74; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v77; // [rsp+110h] [rbp+10h]
  __int64 v78; // [rsp+118h] [rbp+18h]
  __int128 v79; // [rsp+120h] [rbp+20h] BYREF
  __int64 v80; // [rsp+130h] [rbp+30h]
  _OWORD v81[3]; // [rsp+138h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(volatile signed __int32 **)(a1 + 56);
  v57[0] = 0;
  v4 = 0;
  v5 = 0;
  if ( v1 )
  {
    v77 = -1LL;
    v78 = -1LL;
    if ( *(_QWORD *)(v1 + 192) != -1LL )
    {
      v45 = *(_OWORD *)(v1 + 192);
      v5 = 1;
      v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL);
      v80 = *((_QWORD *)v2 + 2);
      v79 = v45;
      v4 = (int)NsiGetAllParameters(0LL, v46, 30LL, &v79, 24, v81, 48, 0LL, 0, 0LL, 0) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &v76);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 98) )
    ;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v6 = *(_BYTE *)(v1 + 8);
    if ( v6 != -1 )
      *((_BYTE *)v2 + 401) = *((_BYTE *)v2 + 401) & 0xBF | (v6 != 0 ? 0x40 : 0);
    v7 = *(_BYTE *)(v1 + 9);
    if ( v7 != -1 )
      *((_BYTE *)v2 + 401) = *((_BYTE *)v2 + 401) & 0xEF | (v7 != 0 ? 0x10 : 0);
    v8 = *(_DWORD *)(v1 + 20);
    if ( v8 != -1 )
      *((_DWORD *)v2 + 104) = v8;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
    if ( (_BYTE)v11 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v11 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
        *((_BYTE *)v2 + 401) &= ~8u;
        IppStopRouterDiscovery((__int64)v2);
        IppResetAutoConfiguredSettings(v2, 0LL);
      }
      else
      {
        *((_BYTE *)v2 + 401) = v12 | 8;
        IppStartRouterDiscovery(v10);
      }
    }
    LOBYTE(v12) = *(_BYTE *)(v1 + 12);
    LOBYTE(v11) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v2,
      -1,
      v11,
      v12,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v13 = *(_BYTE *)(v1 + 6);
    if ( v13 != -1 )
    {
      if ( v13 )
      {
        *((_BYTE *)v2 + 401) |= 0x20u;
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v2 + 36);
        IppRecomputeMetric((__int64)v2);
        _InterlockedDecrement(v2 + 74);
      }
      else
      {
        *((_BYTE *)v2 + 401) &= ~0x20u;
        *((_DWORD *)v2 + 102) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((__int64)v2, 0, 0, 0LL, 9);
      }
    }
    v14 = *(_BYTE *)(v1 + 7);
    if ( v14 != -1 )
      *((_BYTE *)v2 + 401) = *((_BYTE *)v2 + 401) & 0x7F | (v14 != 0 ? 0x80 : 0);
    v15 = *(_DWORD *)(v1 + 24);
    if ( v15 != -1 )
      *((_BYTE *)v2 + 402) = *((_BYTE *)v2 + 402) & 0xFC | (2 * (v15 & 1)) | (v15 >> 1) & 1;
    v16 = *(_DWORD *)(v1 + 32);
    if ( v16 )
    {
      *((_DWORD *)v2 + 110) = v16;
      *((_DWORD *)v2 + 111) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
    }
    v17 = *(_DWORD *)(v1 + 40);
    v18 = -1;
    if ( v17 )
    {
      if ( v17 == -1 )
        *((_DWORD *)v2 + 113) = -1;
      else
        *((_DWORD *)v2 + 113) = IppMillisecondsToTicks(v17);
    }
    v19 = *(_DWORD *)(v1 + 36);
    if ( v19 )
      *((_DWORD *)v2 + 112) = IppMillisecondsToTicks(v19);
    v20 = *(_DWORD *)(v1 + 44);
    if ( v20 != v18 )
      *((_DWORD *)v2 + 123) = v20;
    v21 = *(_DWORD *)(v1 + 216);
    if ( v21 )
      *((_DWORD *)v2 + 125) = IppMillisecondsToTicks(v21);
    v22 = *(_DWORD *)(v1 + 52);
    if ( v22 != v18 )
      *((_DWORD *)v2 + 135) = IppMillisecondsToTicks(v22);
    IppUpdateZoneIndices(v2, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v2);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      *((_BYTE *)v2 + 458) = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      *((_BYTE *)v2 + 457) = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      *((_BYTE *)v2 + 456) = *(_BYTE *)(v1 + 132);
    v23 = *(_BYTE *)(v1 + 152);
    if ( v23 != -1 )
    {
      v47 = *((_BYTE *)v2 + 403);
      if ( (v47 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v58 = 0;
        v59 = 0LL;
        v60 = 0;
        v61 = 152;
        *((_BYTE *)v2 + 403) = v47 & 0xFE | (v23 != 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v58, ((*((_BYTE *)v2 + 403) & 1) == 0) + 13);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      *((_BYTE *)v2 + 403) ^= (*((_BYTE *)v2 + 403) ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v24 = *(_BYTE *)(v1 + 165);
    if ( v24 != -1 )
    {
      v48 = *((_BYTE *)v2 + 403);
      if ( ((v48 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v62 = 0;
        v63 = 0LL;
        v64 = 0;
        v65 = 165;
        *((_BYTE *)v2 + 403) = v48 & 0xEF | (v24 != 0 ? 0x10 : 0);
        IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v62, 16 - ((v24 != 0 ? 0x10 : 0) != 0));
      }
    }
    v25 = *(_BYTE *)(v1 + 221);
    if ( v25 != -1 )
    {
      v44 = *((_BYTE *)v2 + 404);
      if ( ((v44 >> 2) & 1) != (*(_BYTE *)(v1 + 221) != 0) )
      {
        v66 = 0;
        v67 = 0LL;
        v68 = 0;
        v69 = 221;
        *((_BYTE *)v2 + 404) = v44 & 0xFB | (v25 != 0 ? 4 : 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v66, (~*((_BYTE *)v2 + 404) & 4 | 0x50u) >> 2);
      }
    }
    v26 = *(_DWORD *)(v1 + 156);
    if ( v26 != -1 )
    {
      v49 = 2 * v26;
      if ( (unsigned int)(2 * v26) >> 1 != v26 )
        v49 = -1;
      *((_DWORD *)v2 + 193) = v49;
    }
    v27 = *(_BYTE *)(v1 + 160);
    if ( v27 != -1 )
      *((_BYTE *)v2 + 403) = *((_BYTE *)v2 + 403) & 0xFD | (v27 != 0 ? 2 : 0);
    v28 = *(_BYTE *)(v1 + 161);
    if ( v28 == -1 )
      goto LABEL_49;
    v50 = *((unsigned __int8 *)v2 + 403);
    if ( ((v50 >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0) )
      goto LABEL_49;
    v70 = 0;
    v71 = 0LL;
    v72 = 0;
    v73 = 161;
    LOBYTE(v50) = v50 & 0xF7;
    *((_BYTE *)v2 + 403) = v50 | (v28 != 0 ? 8 : 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    if ( (*((_BYTE *)v2 + 403) & 8) != 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (v2[101] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_118;
      }
      v51 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (v2[101] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_118;
      }
      v51 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET;
    }
    McTemplateK0qsq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v51,
      v50,
      *((_DWORD *)v2 + 2),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      **(_DWORD **)v2);
LABEL_118:
    IppNotifyInterfaceChange((__int64)v2, 0, 0, (__int64)&v70, 18 - ((*((_BYTE *)v2 + 403) & 8) != 0));
LABEL_49:
    v29 = *(_DWORD *)(v1 + 188);
    v30 = *(_DWORD *)(v1 + 168);
    v31 = *(_DWORD *)(v1 + 16);
    v74 = *(_OWORD *)(v1 + 192);
    IppUpdateNetworkCategoryState((_DWORD)v2, v31, v30, v29, (__int64)&v74, (__int64)v57, v5);
    LOBYTE(v32) = *(_BYTE *)(v1 + 162);
    if ( (_BYTE)v32 == 0xFF
      || ((*((unsigned __int8 *)v2 + 420) >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
      || (v52 = v2[105] & 0xF7 | ((_BYTE)v32 != 0 ? 8 : 0),
          v53 = *((_DWORD *)v2 + 12) == 3,
          *((_BYTE *)v2 + 420) = v52,
          !v53)
      || (v54 = ((_BYTE)v32 != 0 ? 8 : 0) != 0, (v52 & 1) == v54) )
    {
      LOBYTE(v32) = v57[0];
    }
    else
    {
      LOBYTE(v32) = v57[0] | 2;
      *((_BYTE *)v2 + 420) = v54 | v52 & 0xFE;
      v57[0] = v32;
    }
    v33 = *(_BYTE *)(v1 + 163);
    if ( v33 != -1 && ((*((unsigned __int8 *)v2 + 420) >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
    {
      v55 = v2[105] & 0xFD;
      *((_BYTE *)v2 + 420) = v55 | (v33 != 0 ? 2 : 0);
      if ( (v55 & 4) != 0 )
      {
        LOBYTE(v32) = v32 | 4;
        v57[0] = v32;
      }
    }
    v34 = 0;
    if ( (_BYTE)v32 )
      v34 = IppScheduleWolWorkItem(v2, 0LL, v32);
    if ( *(_DWORD *)(v1 + 208) != -1 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x100000) != 0 )
      {
        LODWORD(v56) = *(_DWORD *)(v1 + 208);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v2 + 2),
          **(_DWORD **)v2,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
          *((_DWORD *)v2 + 103),
          v56);
      }
      *((_DWORD *)v2 + 103) = *(_DWORD *)(v1 + 208);
    }
    v35 = *(_BYTE *)(v1 + 212);
    if ( v35 != -1 )
      *((_BYTE *)v2 + 403) = *((_BYTE *)v2 + 403) & 0x7F | (v35 != 0 ? 0x80 : 0);
    v36 = *(_BYTE *)(v1 + 220);
    if ( v36 != -1 )
    {
      *((_BYTE *)v2 + 404) = v2[101] & 0xFE | (v36 != 0);
      IppHandlePrefixSharingChanged(v2);
    }
    v37 = *(_DWORD *)(v1 + 224);
    if ( v37 != -1 )
    {
      *((_DWORD *)v2 + 246) = v37;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    }
    v38 = *(_BYTE *)(v1 + 228);
    if ( v38 != -1 )
      *((_BYTE *)v2 + 404) = v2[101] & 0xDF | (v38 != 0 ? 0x20 : 0);
    v39 = *(_BYTE *)(v1 + 229);
    if ( v39 != -1 )
      *((_BYTE *)v2 + 404) = v2[101] & 0xBF | (v39 != 0 ? 0x40 : 0);
    v40 = *(_BYTE *)(v1 + 230);
    if ( v40 != -1 )
      *((_BYTE *)v2 + 404) = v2[101] & 0x7F | (v40 != 0 ? 0x80 : 0);
    v41 = *(_BYTE *)(v1 + 231);
    if ( v41 != -1 )
      *((_BYTE *)v2 + 405) = *((_BYTE *)v2 + 405) & 0xFE | (v41 != 0);
    v42 = *(_BYTE *)(v1 + 232);
    if ( v42 != -1 )
      *((_BYTE *)v2 + 405) = *((_BYTE *)v2 + 405) & 0xFD | (v42 != 0 ? 2 : 0);
    if ( v4 )
    {
      *(_OWORD *)(v2 + 230) = v81[0];
      *(_OWORD *)(v2 + 234) = v81[1];
      *(_OWORD *)(v2 + 238) = v81[2];
    }
    goto LABEL_73;
  }
  if ( (*((_BYTE *)v2 + 401) & 8) != 0 )
    IppStartRouterDiscovery((__int64)v2);
  v34 = 0;
LABEL_73:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v76);
  if ( *((int *)v2 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v2 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v2 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v2);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v34;
}
