/*
 * XREFs of PciScanBus @ 0x1C002FAD0
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciBusAffectedByConsoleLock @ 0x1C0002778 (PciBusAffectedByConsoleLock.c)
 *     PciDeviceIsInHigherSlot @ 0x1C0002914 (PciDeviceIsInHigherSlot.c)
 *     PciBusGetNextSlotNumber @ 0x1C00035B0 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C00036E0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003B70 (PciIsSameDevice.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004E90 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C000569C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005AFC (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006124 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C0010EDC (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C0013094 (WPP_RECORDER_SF_dDD_ea_1C0013094.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0013178 (WPP_RECORDER_SF_qDDLD.c)
 *     PciLateRestoreAddNode @ 0x1C00170AC (PciLateRestoreAddNode.c)
 *     VmProxyCheckTearDown @ 0x1C0018F74 (VmProxyCheckTearDown.c)
 *     PciProcessBus @ 0x1C002C768 (PciProcessBus.c)
 *     PciFixupBridgeBusNumbers @ 0x1C002E9C0 (PciFixupBridgeBusNumbers.c)
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004931C (PciSetBusDisabledByConsoleLock.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rax
  int v5; // r12d
  bool v6; // zf
  __int64 v7; // rax
  _QWORD *v8; // rdi
  char v9; // r14
  int v10; // edx
  char NextSlotNumber; // di
  __int64 v12; // r9
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int SlotIdData; // eax
  int v18; // edx
  __int64 v19; // rdi
  int v20; // edx
  int v21; // edi
  __int64 v22; // r11
  __int64 v23; // r9
  __int64 v24; // r10
  _QWORD *v25; // rbx
  char v26; // di
  __int64 v27; // rcx
  __int64 result; // rax
  __int64 v29; // rcx
  PVOID PoolWithTag; // rax
  bool ShouldBeDisabledByConsoleLock; // bl
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // r10
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v40; // [rsp+50h] [rbp-B0h]
  char v41[7]; // [rsp+51h] [rbp-AFh] BYREF
  _QWORD *i; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-A0h]
  ULONG BitNumber; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  _DWORD *v46; // [rsp+70h] [rbp-90h]
  _QWORD v47[192]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v48[12]; // [rsp+680h] [rbp+580h] BYREF
  char v49; // [rsp+68Ch] [rbp+58Ch]

  v46 = a2;
  P = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 720),
      (_DWORD)a2,
      2,
      10,
      (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids);
  }
  Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink[4].Flink;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Flink->Blink, Executive, 0, 0, 0LL);
  Blink = Flink[2].Blink;
  if ( Blink )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( *((_WORD *)&Blink->Flink + v29) );
    if ( v29 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, LODWORD(Flink[2].Flink), 0x42696350u);
      P = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeSetEvent((PRKEVENT)&Flink->Blink, 0, 0);
        KeLeaveCriticalRegion();
        return 3221225626LL;
      }
      memmove(PoolWithTag, Flink[2].Blink, LODWORD(Flink[2].Flink));
    }
  }
  KeSetEvent((PRKEVENT)&Flink->Blink, 0, 0);
  KeLeaveCriticalRegion();
  PciFixupBridgeBusNumbers(a1);
  v5 = 0;
  if ( PciBusAffectedByConsoleLock(a1) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
    if ( ShouldBeDisabledByConsoleLock )
    {
      result = 0LL;
      goto LABEL_45;
    }
    PciSetBusDisabledByConsoleLock(a1, 0LL);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  v6 = *(_DWORD *)(a1 + 308) == 1;
  v7 = *(_QWORD *)(a1 + 104);
  i = (_QWORD *)v7;
  if ( !v6 )
  {
    for ( ; v7; i = (_QWORD *)v7 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v7 + 1432), 0x100uLL);
      ++v5;
      v7 = i[11];
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
    result = 0LL;
    goto LABEL_45;
  }
  for ( ; v7; i = (_QWORD *)v7 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 1432), 0xFFFFFFFFFFFFFEFFuLL);
    v7 = i[11];
  }
  v43 = -1073741275;
  v40 = 0;
  v8 = 0LL;
  BitNumber = 0;
  v9 = 1;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 168));
  while ( 1 )
  {
LABEL_8:
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)v8, v9, (int *)&BitNumber);
    v13 = BitNumber;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 720), BitNumber & 0x1F, (unsigned __int8)BitNumber >> 5, v12, Timeout);
    if ( !NextSlotNumber )
      goto LABEL_34;
    if ( _bittest64(*(const signed __int64 **)(a1 + 176), v13) )
      break;
    RtlSetBit((PRTL_BITMAP)(a1 + 168), v13);
    v8 = *(_QWORD **)(a1 + 104);
    v9 = 0;
    for ( i = v8; v8; i = v8 )
    {
      v16 = *((_DWORD *)v8 + 7);
      if ( v16 == (_DWORD)v13 )
      {
        v32 = v8[179];
        if ( (v32 & 0x80000000) != 0 )
          goto LABEL_8;
        if ( (v32 & 0x200) == 0 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 720), (unsigned __int8)v16 >> 5, v14, v15, Timeout);
          if ( *((_DWORD *)v8 + 301) == 3 && *((_DWORD *)v8 + 258) == 4 )
          {
            v33 = v8[10];
            if ( *(_QWORD *)(v33 + 96) )
            {
              if ( (*(_DWORD *)(v33 + 608) & 0x100) == 0 )
              {
LABEL_72:
                _InterlockedOr64(v8 + 179, 0x100uLL);
                v8 = i;
                goto LABEL_8;
              }
            }
            else if ( (v8[179] & 0x20000000) != 0 )
            {
              goto LABEL_72;
            }
          }
        }
      }
      v8 = (_QWORD *)v8[11];
    }
    SlotIdData = PciReadSlotIdData(a1, v13, (__int64)v48);
    if ( SlotIdData >= 0 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a1 + 720),
          5u,
          2u,
          0x10u,
          (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids);
      if ( PciKSREnabled )
        PciLateRestoreAddNode(a1, v13);
      v19 = *(_QWORD *)(a1 + 104);
      i = (_QWORD *)v19;
      if ( !v19 )
        goto LABEL_26;
      while ( *(_DWORD *)(v19 + 28) != (_DWORD)v13
           || (*(_DWORD *)(v19 + 1432) & 0x200LL) != 0
           || !PciIsSameDevice(v19, (__int64)v48) )
      {
        v19 = *(_QWORD *)(v19 + 88);
        i = (_QWORD *)v19;
        if ( !v19 )
          goto LABEL_26;
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v34) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), v34, 2, 17, (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids);
      }
      if ( (int)VmProxyCheckTearDown(v19, (__int64)P, v41) >= 0 )
      {
        if ( !v41[0] )
          goto LABEL_81;
LABEL_26:
        KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
        KeLeaveCriticalRegion();
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v20) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), v20, 2, 18, (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids);
        }
        v21 = PciProcessNewDevice(a1, v13, (unsigned int)v48, (_DWORD)P, (__int64)&i);
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
        if ( v21 >= 0 )
        {
          v8 = i;
          if ( i )
          {
            LODWORD(v22) = 0;
            i[11] = 0LL;
            if ( *(_QWORD *)(a1 + 104) )
            {
              if ( PciDeviceIsInHigherSlot((__int64)v8, *(_QWORD *)(a1 + 112)) )
              {
                *(_QWORD *)(v23 + 88) = v8;
                *(_QWORD *)(a1 + 112) = v8;
LABEL_33:
                v40 = 1;
                v43 = v22;
                continue;
              }
              if ( !PciDeviceIsInHigherSlot(v24, (__int64)v8) )
              {
                if ( *(_QWORD *)(v35 + 88) != v22 )
                {
                  do
                  {
                    if ( !PciDeviceIsInHigherSlot((__int64)v8, *(_QWORD *)(v35 + 88)) )
                      break;
                    v35 = v36;
                  }
                  while ( *(_QWORD *)(v36 + 88) != v22 );
                }
                v8[11] = *(_QWORD *)(v35 + 88);
                *(_QWORD *)(v35 + 88) = v8;
                if ( *(_QWORD *)(a1 + 112) == v35 )
                  *(_QWORD *)(a1 + 112) = v8;
                goto LABEL_33;
              }
              v8[11] = v35;
            }
            else
            {
              *(_QWORD *)(a1 + 112) = v8;
            }
            *(_QWORD *)(a1 + 104) = v8;
            goto LABEL_33;
          }
        }
        memset(v47, 0, sizeof(v47));
        LODWORD(v47[3]) = *(_DWORD *)(a1 + 244);
        v47[9] = *(_QWORD *)(a1 + 88);
        HIDWORD(v47[3]) = v13;
        v47[10] = a1;
        if ( v49 < 0 )
          v47[179] |= 0x800000uLL;
        v8 = v47;
      }
      else
      {
        v41[0] = 0;
LABEL_81:
        if ( (v13 & 0xE0) != 0 || v49 >= 0 )
          _InterlockedAnd64((volatile signed __int64 *)(v19 + 1432), 0xFFFFFFFFFF7FFFFFuLL);
        else
          _InterlockedOr64((volatile signed __int64 *)(v19 + 1432), 0x800000uLL);
        _InterlockedOr64((volatile signed __int64 *)(v19 + 1432), 0x100uLL);
        v8 = i;
        v43 = 0;
      }
    }
    else if ( SlotIdData == -1073741632 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v18) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), v18, 2, 14, (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids);
      }
    }
    else
    {
      LOBYTE(v18) = 3;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 720),
        v18,
        2,
        15,
        (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids,
        SlotIdData);
    }
  }
  LOBYTE(v10) = 3;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), v10, 2, 12, (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids);
LABEL_34:
  v25 = *(_QWORD **)(a1 + 104);
  v26 = v40;
  for ( i = v25; v25; i = v25 )
  {
    if ( (v25[179] & 0x100LL) != 0 )
    {
      ++v5;
    }
    else
    {
      v26 = 1;
      _InterlockedOr64(v25 + 179, 0x200uLL);
      v25 = i;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 720),
        3u,
        2u,
        0x13u,
        (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids,
        i);
    }
    v25 = (_QWORD *)v25[11];
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( v26 )
    PciProcessBus(a1);
  if ( !v5 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x80000u);
    if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v27) )
    {
      LOBYTE(v37) = 1;
      PciSetBusDisabledByConsoleLock(v38, v37);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
  result = v43;
LABEL_45:
  *v46 = v5;
  return result;
}
