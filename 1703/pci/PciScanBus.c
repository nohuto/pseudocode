/*
 * XREFs of PciScanBus @ 0x1C00328E0
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciDeviceIsInHigherSlot @ 0x1C0003B04 (PciDeviceIsInHigherSlot.c)
 *     PciIsSameDevice @ 0x1C00050F0 (PciIsSameDevice.c)
 *     PciBusGetNextSlotNumber @ 0x1C0005160 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C00052A0 (PciReadSlotIdData.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005F80 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C00065AC (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D28 (WPP_RECORDER_SF_q.c)
 *     PciBusAffectedByConsoleLock @ 0x1C0007710 (PciBusAffectedByConsoleLock.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C0012A00 (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C0014B28 (WPP_RECORDER_SF_dDD.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0014C10 (WPP_RECORDER_SF_qDDLD.c)
 *     VmProxyCheckTearDown @ 0x1C001AAAC (VmProxyCheckTearDown.c)
 *     PciPreScanBus @ 0x1C002F0F0 (PciPreScanBus.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003B028 (PciFixupBridgeBusNumbers.c)
 *     PciProcessBus @ 0x1C003D02C (PciProcessBus.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004CE04 (PciSetBusDisabledByConsoleLock.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rax
  int v5; // r12d
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // zf
  __int64 v9; // rax
  _QWORD *v10; // rdi
  char v11; // r14
  int v12; // edx
  char NextSlotNumber; // di
  __int64 v14; // r9
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int SlotIdData; // eax
  int v20; // edx
  __int64 v21; // rdi
  int v22; // edx
  int v23; // edi
  __int64 v24; // r11
  __int64 v25; // r9
  __int64 v26; // r10
  _QWORD *v27; // rbx
  char v28; // di
  __int64 v29; // rcx
  __int64 result; // rax
  __int64 v31; // rcx
  PVOID PoolWithTag; // rax
  bool ShouldBeDisabledByConsoleLock; // bl
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // edx
  __int64 v37; // r10
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+50h] [rbp-B0h]
  char v43[7]; // [rsp+51h] [rbp-AFh] BYREF
  _QWORD *i; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A0h]
  ULONG BitNumber; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  _DWORD *v48; // [rsp+78h] [rbp-88h]
  _QWORD v49[194]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v50[12]; // [rsp+690h] [rbp+590h] BYREF
  char v51; // [rsp+69Ch] [rbp+59Ch]

  v48 = a2;
  P = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 728),
      (_DWORD)a2,
      2,
      10,
      (__int64)&WPP_8c58701228333221e433695115658782_Traceguids);
  }
  Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Flink->Blink, Executive, 0, 0, 0LL);
  Blink = Flink[2].Blink;
  if ( Blink )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( *((_WORD *)&Blink->Flink + v31) );
    if ( v31 )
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
      goto LABEL_44;
    }
    PciSetBusDisabledByConsoleLock(a1, 0LL);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  if ( !*(_QWORD *)(a1 + 96)
    && (((*(_DWORD *)(a1 + 616) & 0x1000000) == 0) & !_bittest(&PciSystemWideHackFlags, 0x12u)) != 0 )
  {
    PciPreScanBus(a1, 0LL, v6, v7);
    *(_DWORD *)(a1 + 616) |= 0x1000000u;
  }
  v8 = *(_DWORD *)(a1 + 308) == 1;
  v9 = *(_QWORD *)(a1 + 104);
  i = (_QWORD *)v9;
  if ( !v8 )
  {
    for ( ; v9; i = (_QWORD *)v9 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v9 + 1432), 0x100uLL);
      ++v5;
      v9 = i[11];
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
    result = 0LL;
    goto LABEL_44;
  }
  for ( ; v9; i = (_QWORD *)v9 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 1432), 0xFFFFFFFFFFFFFEFFuLL);
    v9 = i[11];
  }
  v45 = -1073741275;
  v42 = 0;
  v10 = 0LL;
  BitNumber = 0;
  v11 = 1;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 168));
  while ( 1 )
  {
LABEL_9:
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)v10, v11, &BitNumber);
    v15 = BitNumber;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 728), BitNumber & 0x1F, (unsigned __int8)BitNumber >> 5, v14, Timeout);
    if ( !NextSlotNumber )
      goto LABEL_33;
    if ( _bittest64(*(const signed __int64 **)(a1 + 176), v15) )
      break;
    RtlSetBit((PRTL_BITMAP)(a1 + 168), v15);
    v10 = *(_QWORD **)(a1 + 104);
    v11 = 0;
    for ( i = v10; v10; i = v10 )
    {
      v18 = *((_DWORD *)v10 + 7);
      if ( v18 == (_DWORD)v15 )
      {
        v34 = v10[179];
        if ( (v34 & 0x80000000) != 0 )
          goto LABEL_9;
        if ( (v34 & 0x200) == 0 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 728), (unsigned __int8)v18 >> 5, v16, v17, Timeout);
          if ( *((_DWORD *)v10 + 301) == 3 && *((_DWORD *)v10 + 258) == 4 )
          {
            v35 = v10[10];
            if ( *(_QWORD *)(v35 + 96) )
            {
              if ( (*(_DWORD *)(v35 + 616) & 0x100) == 0 )
              {
LABEL_73:
                _InterlockedOr64(v10 + 179, 0x100uLL);
                v10 = i;
                goto LABEL_9;
              }
            }
            else if ( ((*((_DWORD *)v10 + 358) >> 29) & 1) != 0 )
            {
              goto LABEL_73;
            }
          }
        }
      }
      v10 = (_QWORD *)v10[11];
    }
    SlotIdData = PciReadSlotIdData(a1, v15, (__int64)v50);
    if ( SlotIdData >= 0 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a1 + 728),
          5u,
          2u,
          0x10u,
          (__int64)&WPP_8c58701228333221e433695115658782_Traceguids);
      v21 = *(_QWORD *)(a1 + 104);
      i = (_QWORD *)v21;
      if ( !v21 )
        goto LABEL_25;
      while ( *(_DWORD *)(v21 + 28) != (_DWORD)v15
           || (*(_DWORD *)(v21 + 1432) & 0x200LL) != 0
           || !PciIsSameDevice(v21, (__int64)v50) )
      {
        v21 = *(_QWORD *)(v21 + 88);
        i = (_QWORD *)v21;
        if ( !v21 )
          goto LABEL_25;
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v36) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 728), v36, 2, 17, (__int64)&WPP_8c58701228333221e433695115658782_Traceguids);
      }
      if ( (int)VmProxyCheckTearDown(v21, (__int64)P, v43) >= 0 )
      {
        if ( !v43[0] )
          goto LABEL_82;
LABEL_25:
        KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
        KeLeaveCriticalRegion();
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v22) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 728), v22, 2, 18, (__int64)&WPP_8c58701228333221e433695115658782_Traceguids);
        }
        v23 = PciProcessNewDevice(a1, v15, (unsigned int)v50, (_DWORD)P, (__int64)&i);
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
        if ( v23 >= 0 )
        {
          v10 = i;
          if ( i )
          {
            LODWORD(v24) = 0;
            i[11] = 0LL;
            if ( *(_QWORD *)(a1 + 104) )
            {
              if ( PciDeviceIsInHigherSlot((__int64)v10, *(_QWORD *)(a1 + 112)) )
              {
                *(_QWORD *)(v25 + 88) = v10;
                *(_QWORD *)(a1 + 112) = v10;
LABEL_32:
                v42 = 1;
                v45 = v24;
                continue;
              }
              if ( !PciDeviceIsInHigherSlot(v26, (__int64)v10) )
              {
                if ( *(_QWORD *)(v37 + 88) != v24 )
                {
                  do
                  {
                    if ( !PciDeviceIsInHigherSlot((__int64)v10, *(_QWORD *)(v37 + 88)) )
                      break;
                    v37 = v38;
                  }
                  while ( *(_QWORD *)(v38 + 88) != v24 );
                }
                v10[11] = *(_QWORD *)(v37 + 88);
                *(_QWORD *)(v37 + 88) = v10;
                if ( *(_QWORD *)(a1 + 112) == v37 )
                  *(_QWORD *)(a1 + 112) = v10;
                goto LABEL_32;
              }
              v10[11] = v37;
            }
            else
            {
              *(_QWORD *)(a1 + 112) = v10;
            }
            *(_QWORD *)(a1 + 104) = v10;
            goto LABEL_32;
          }
        }
        memset(v49, 0, 0x608uLL);
        LODWORD(v49[3]) = *(_DWORD *)(a1 + 244);
        v49[9] = *(_QWORD *)(a1 + 88);
        HIDWORD(v49[3]) = v15;
        v49[10] = a1;
        if ( v51 < 0 )
          v49[179] |= 0x800000uLL;
        v10 = v49;
      }
      else
      {
        v43[0] = 0;
LABEL_82:
        if ( (v15 & 0xE0) != 0 || v51 >= 0 )
          _InterlockedAnd64((volatile signed __int64 *)(v21 + 1432), 0xFFFFFFFFFF7FFFFFuLL);
        else
          _InterlockedOr64((volatile signed __int64 *)(v21 + 1432), 0x800000uLL);
        _InterlockedOr64((volatile signed __int64 *)(v21 + 1432), 0x100uLL);
        v10 = i;
        v45 = 0;
      }
    }
    else if ( SlotIdData == -1073741632 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v20) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 728), v20, 2, 14, (__int64)&WPP_8c58701228333221e433695115658782_Traceguids);
      }
    }
    else
    {
      LOBYTE(v20) = 3;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 728),
        v20,
        2,
        15,
        (__int64)&WPP_8c58701228333221e433695115658782_Traceguids,
        SlotIdData);
    }
  }
  LOBYTE(v12) = 3;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 728), v12, 2, 12, (__int64)&WPP_8c58701228333221e433695115658782_Traceguids);
LABEL_33:
  v27 = *(_QWORD **)(a1 + 104);
  v28 = v42;
  for ( i = v27; v27; i = v27 )
  {
    if ( (v27[179] & 0x100LL) != 0 )
    {
      ++v5;
    }
    else
    {
      v28 = 1;
      _InterlockedOr64(v27 + 179, 0x200uLL);
      v27 = i;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 728),
        3u,
        2u,
        0x13u,
        (__int64)&WPP_8c58701228333221e433695115658782_Traceguids,
        i);
    }
    v27 = (_QWORD *)v27[11];
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( v28 )
    PciProcessBus(a1);
  if ( !v5 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x80000u);
    if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v29) )
    {
      LOBYTE(v39) = 1;
      PciSetBusDisabledByConsoleLock(v40, v39);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
  result = v45;
LABEL_44:
  *v48 = v5;
  return result;
}
