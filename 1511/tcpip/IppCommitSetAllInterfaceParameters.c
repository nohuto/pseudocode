/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C008618C
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C0086150 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppNeighborReachableTicks @ 0x1C0085E40 (IppNeighborReachableTicks.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00865A4 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C008676C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0086814 (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C008692C (IppIsRouterDiscoveryEnabled.c)
 *     IppRecomputeMetric @ 0x1C0089DE4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 *     IppStartRouterDiscovery @ 0x1C008C110 (IppStartRouterDiscovery.c)
 *     IppStopRouterDiscovery @ 0x1C00A1B58 (IppStopRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 *     IppScheduleWolWorkItem @ 0x1C00AB608 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppHandlePrefixSharingChanged @ 0x1C014F374 (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C014FCA0 (IppSetInterfaceMtuAtDpc.c)
 *     Template_qs @ 0x1C0150298 (Template_qs.c)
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
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  char v15; // al
  char v16; // al
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // r9d
  unsigned int v21; // ecx
  int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  char v25; // dl
  char v26; // dl
  char v27; // dl
  int v28; // edx
  char v29; // cl
  char v30; // dl
  int v31; // r9d
  int v32; // r8d
  int v33; // edx
  char v34; // r8
  char v35; // r8
  char v36; // dl
  int v37; // ecx
  char v38; // dl
  char v39; // cl
  int v40; // eax
  char v41; // cl
  char v42; // cl
  __int128 v44; // xmm0
  __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned __int8 v47; // r8
  unsigned __int8 v48; // r8
  int v49; // ecx
  __int64 v50; // r8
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
  __int128 v69; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-10h]
  __int64 v73; // [rsp+100h] [rbp+0h]
  __int64 v74; // [rsp+108h] [rbp+8h]
  __int64 v75; // [rsp+110h] [rbp+10h]
  __int128 v76; // [rsp+118h] [rbp+18h]
  __int128 v77; // [rsp+128h] [rbp+28h]
  __int128 v78; // [rsp+138h] [rbp+38h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v56[0] = 0;
  v5 = 0;
  v6 = 0;
  if ( v1 )
  {
    v74 = -1LL;
    v75 = -1LL;
    if ( *(_QWORD *)(v1 + 192) != -1LL )
    {
      v6 = 1;
      v44 = *(_OWORD *)(v1 + 192);
      v45 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
      v73 = *((_QWORD *)v3 + 2);
      v46 = *(_QWORD *)(v45 + 32);
      v72 = v44;
      v5 = (int)NsiGetAllParameters(0LL, v46, 30LL) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v3 + 768LL, &v70);
  }
  RtlAcquireWriteLock((__int64)(v3 + 376), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v7 = *(_BYTE *)(v1 + 8);
    if ( v7 != -1 )
      v3[393] ^= (v3[393] ^ ((v7 != 0) << 6)) & 0x40;
    v8 = *(_BYTE *)(v1 + 9);
    if ( v8 != -1 )
      v3[393] ^= (v3[393] ^ (16 * (v8 != 0))) & 0x10;
    v9 = *(_DWORD *)(v1 + 20);
    if ( v9 != -1 )
      *((_DWORD *)v3 + 102) = v9;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v3);
    if ( (_BYTE)v13 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v13 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 160LL))(v3);
        v3[393] &= ~8u;
        IppStopRouterDiscovery(v3);
        IppResetAutoConfiguredSettings(v3, 0LL);
      }
      else
      {
        v3[393] = v14 | 8;
        IppStartRouterDiscovery(v12);
      }
    }
    LOBYTE(v14) = *(_BYTE *)(v1 + 10);
    LOBYTE(v13) = *(_BYTE *)(v1 + 12);
    LOBYTE(v11) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v3,
      v11,
      v13,
      v14,
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v15 = *(_BYTE *)(v1 + 6);
    if ( v15 != -1 )
    {
      if ( v15 )
      {
        v3[393] |= 0x20u;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v3 + 72);
        IppRecomputeMetric(v3);
        _InterlockedDecrement((volatile signed __int32 *)v3 + 74);
      }
      else
      {
        v3[393] &= ~0x20u;
        *((_DWORD *)v3 + 100) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
        IppNotifyInterfaceChange(v3, 0LL, 0LL, 0LL);
      }
    }
    v16 = *(_BYTE *)(v1 + 7);
    if ( v16 != -1 )
      v3[393] = ((v16 != 0) << 7) | v3[393] & 0x7F;
    v17 = *(_DWORD *)(v1 + 24);
    if ( v17 != -1 )
      v3[394] = v3[394] & 0xFC | (2 * (v17 & 1)) | (v17 >> 1) & 1;
    v18 = *(_DWORD *)(v1 + 32);
    if ( v18 )
    {
      *((_DWORD *)v3 + 108) = v18;
      *((_DWORD *)v3 + 109) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
    }
    v19 = *(_DWORD *)(v1 + 40);
    v20 = -1;
    if ( v19 )
    {
      if ( v19 == -1 )
        *((_DWORD *)v3 + 111) = -1;
      else
        *((_DWORD *)v3 + 111) = IppMillisecondsToTicks(v19);
    }
    v21 = *(_DWORD *)(v1 + 36);
    if ( v21 )
      *((_DWORD *)v3 + 110) = IppMillisecondsToTicks(v21);
    v22 = *(_DWORD *)(v1 + 44);
    if ( v22 != v20 )
      *((_DWORD *)v3 + 121) = v22;
    v23 = *(_DWORD *)(v1 + 216);
    if ( v23 )
      *((_DWORD *)v3 + 123) = IppMillisecondsToTicks(v23);
    v24 = *(_DWORD *)(v1 + 52);
    if ( v24 != v20 )
      *((_DWORD *)v3 + 133) = IppMillisecondsToTicks(v24);
    IppUpdateZoneIndices(v3, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v3);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      v3[450] = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      v3[449] = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      v3[448] = *(_BYTE *)(v1 + 132);
    v25 = *(_BYTE *)(v1 + 152);
    if ( v25 != -1 )
    {
      v47 = v3[395];
      if ( (v47 & 1) != (v25 != 0) )
      {
        v65 = 0;
        v66 = 0LL;
        v67 = 0;
        v68 = 152;
        v3[395] = v47 ^ (v47 ^ (v25 != 0)) & 1;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
        IppNotifyInterfaceChange(v3, 0LL, 0LL, &v65);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v3[395] ^= (v3[395] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v26 = *(_BYTE *)(v1 + 165);
    if ( v26 != -1 )
    {
      v48 = v3[395];
      if ( ((v48 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v57 = 0;
        v58 = 0LL;
        v59 = 0;
        v60 = 165;
        v3[395] = v48 ^ (v48 ^ (16 * (v26 != 0))) & 0x10;
        IppNotifyInterfaceChange(v3, 0LL, 0LL, &v57);
      }
    }
    v27 = *(_BYTE *)(v1 + 221);
    if ( v27 != -1 && ((v3[396] >> 2) & 1) != (*(_BYTE *)(v1 + 221) != 0) )
    {
      v3[396] ^= (v3[396] ^ (4 * (v27 != 0))) & 4;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
    }
    v28 = *(_DWORD *)(v1 + 156);
    if ( v28 != -1 )
    {
      v49 = 2 * v28;
      if ( (unsigned int)(2 * v28) >> 1 != v28 )
        v49 = -1;
      *((_DWORD *)v3 + 191) = v49;
    }
    v29 = *(_BYTE *)(v1 + 160);
    if ( v29 != -1 )
      v3[395] ^= (v3[395] ^ (2 * (v29 != 0))) & 2;
    v30 = *(_BYTE *)(v1 + 161);
    if ( v30 == -1 )
      goto LABEL_47;
    v50 = v3[395];
    if ( ((v3[395] >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0) )
      goto LABEL_47;
    v61 = 0;
    v62 = 0LL;
    v63 = 0;
    v64 = 161;
    v3[395] = v50 ^ (v50 ^ (8 * (v30 != 0))) & 8;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
    if ( (v3[395] & 8) != 0 )
    {
      if ( dword_1C01B8064 != 1
        || TcpipTraceFiltersExist && (v3[396] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_103;
      }
      v51 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET;
    }
    else
    {
      if ( dword_1C01B8064 != 1
        || TcpipTraceFiltersExist && (v3[396] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_103;
      }
      v51 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET;
    }
    Template_qs(
      *(_QWORD *)(*(_QWORD *)v3 + 120LL),
      v51,
      v50,
      *((unsigned int *)v3 + 2),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 8LL));
LABEL_103:
    IppNotifyInterfaceChange(v3, 0LL, 0LL, &v61);
LABEL_47:
    v31 = *(_DWORD *)(v1 + 188);
    v32 = *(_DWORD *)(v1 + 168);
    v33 = *(_DWORD *)(v1 + 16);
    v69 = *(_OWORD *)(v1 + 192);
    IppUpdateNetworkCategoryState((_DWORD)v3, v33, v32, v31, (__int64)&v69, (__int64)v56, v6);
    v34 = *(_BYTE *)(v1 + 162);
    if ( v34 == -1
      || ((v3[412] >> 3) & 1) == (v34 != 0)
      || (v52 = v3[412] ^ (v3[412] ^ (8 * (v34 != 0))) & 8, v53 = *((_DWORD *)v3 + 12) == 3, v3[412] = v52, !v53)
      || (v54 = (v52 & 8) != 0, (v52 & 1) == v54) )
    {
      v35 = v56[0];
    }
    else
    {
      v35 = v56[0] | 2;
      v3[412] = v54 | v52 & 0xFE;
      v56[0] = v35;
    }
    v36 = *(_BYTE *)(v1 + 163);
    if ( v36 != -1 && ((v3[412] >> 1) & 1) != (v36 != 0) )
    {
      v55 = v3[412] ^ (v3[412] ^ (2 * (v36 != 0))) & 2;
      v3[412] = v55;
      if ( (v55 & 4) != 0 )
      {
        v35 |= 4u;
        v56[0] = v35;
      }
    }
    if ( v35 )
      v2 = IppScheduleWolWorkItem(v3, 0LL);
    v37 = *(_DWORD *)(v1 + 208);
    if ( v37 != -1 )
      *((_DWORD *)v3 + 101) = v37;
    v38 = *(_BYTE *)(v1 + 212);
    if ( v38 != -1 )
      v3[395] = v3[395] & 0x7F | ((v38 != 0) << 7);
    v39 = *(_BYTE *)(v1 + 220);
    if ( v39 != -1 )
    {
      v3[396] ^= (v3[396] ^ (v39 != 0)) & 1;
      IppHandlePrefixSharingChanged(v3);
    }
    v40 = *(_DWORD *)(v1 + 224);
    if ( v40 != -1 )
    {
      *((_DWORD *)v3 + 244) = v40;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
    }
    v41 = *(_BYTE *)(v1 + 228);
    if ( v41 != -1 )
      v3[396] ^= (v3[396] ^ (32 * (v41 != 0))) & 0x20;
    v42 = *(_BYTE *)(v1 + 229);
    if ( v42 != -1 )
      v3[396] ^= (v3[396] ^ ((v42 != 0) << 6)) & 0x40;
    if ( v5 )
    {
      *((_OWORD *)v3 + 57) = v76;
      *((_OWORD *)v3 + 58) = v77;
      *((_OWORD *)v3 + 59) = v78;
    }
    goto LABEL_66;
  }
  if ( (v3[393] & 8) != 0 )
    IppStartRouterDiscovery(v3);
LABEL_66:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v70);
  IppDereferenceInterface(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v2;
}
