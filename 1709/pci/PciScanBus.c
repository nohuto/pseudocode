/*
 * XREFs of PciScanBus @ 0x1C003BB60
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0002EB0 (WPP_RECORDER_SF_d.c)
 *     PciIsSameDevice @ 0x1C0003F50 (PciIsSameDevice.c)
 *     PciBusGetNextSlotNumber @ 0x1C0003FF0 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C0004140 (PciReadSlotIdData.c)
 *     PciDeviceIsInHigherSlot @ 0x1C0004E2C (PciDeviceIsInHigherSlot.c)
 *     PciBusAffectedByConsoleLock @ 0x1C00055F8 (PciBusAffectedByConsoleLock.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_DDDs @ 0x1C000AB2C (WPP_RECORDER_SF_DDDs.c)
 *     PciHibernateInfoUpdate @ 0x1C000C068 (PciHibernateInfoUpdate.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C00140EC (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C00165F0 (WPP_RECORDER_SF_dDD.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C00166D8 (WPP_RECORDER_SF_qDDLD.c)
 *     VmProxyCheckTearDown @ 0x1C001CD0C (VmProxyCheckTearDown.c)
 *     PciHibernateInfoLogTime @ 0x1C00313C4 (PciHibernateInfoLogTime.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003D9B0 (PciFixupBridgeBusNumbers.c)
 *     PciProcessBus @ 0x1C0040A7C (PciProcessBus.c)
 *     PciPreScanBus @ 0x1C00419D0 (PciPreScanBus.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004EE94 (PciSetBusDisabledByConsoleLock.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r14d
  void *v3; // r13
  int v5; // r15d
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  __int64 v8; // rax
  PVOID PoolWithTag; // rax
  bool ShouldBeDisabledByConsoleLock; // bl
  bool v11; // zf
  __int64 v12; // rax
  char *v13; // rdi
  char v14; // r12
  char v15; // bl
  int v16; // edx
  char NextSlotNumber; // di
  __int64 v18; // r9
  unsigned __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rax
  const char *v25; // rcx
  int SlotIdData; // eax
  int v27; // edx
  __int64 v28; // rdi
  int v29; // edx
  int v30; // edx
  int v31; // edi
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // r9
  __int64 v35; // rdx
  char *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v42[7]; // [rsp+51h] [rbp-AFh] BYREF
  char *i; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v45; // [rsp+68h] [rbp-98h]
  _QWORD v46[194]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v47[12]; // [rsp+680h] [rbp+580h] BYREF
  char v48; // [rsp+68Ch] [rbp+58Ch]

  v2 = 0;
  v45 = a2;
  v3 = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 760),
      (_DWORD)a2,
      2,
      10,
      (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids);
  }
  PciHibernateInfoLogTime(a1, 1);
  v5 = 0;
  Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Flink->Blink, Executive, 0, 0, 0LL);
  Blink = Flink[2].Blink;
  if ( Blink )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)&Blink->Flink + v8) );
    if ( v8 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, LODWORD(Flink[2].Flink), 0x42696350u);
      v3 = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeSetEvent((PRKEVENT)&Flink->Blink, 0, 0);
        KeLeaveCriticalRegion();
        v2 = -1073741670;
        goto LABEL_99;
      }
      memmove(PoolWithTag, Flink[2].Blink, LODWORD(Flink[2].Flink));
    }
  }
  KeSetEvent((PRKEVENT)&Flink->Blink, 0, 0);
  KeLeaveCriticalRegion();
  PciFixupBridgeBusNumbers(a1);
  if ( PciBusAffectedByConsoleLock(a1) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
    if ( ShouldBeDisabledByConsoleLock )
      goto LABEL_99;
    PciSetBusDisabledByConsoleLock(a1, 0LL);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  if ( !*(_QWORD *)(a1 + 96) && (*(_DWORD *)(a1 + 648) & 0x1000000) == 0 && (PciSystemWideHackFlags & 0x40000) == 0 )
  {
    PciPreScanBus(a1, 0LL);
    *(_DWORD *)(a1 + 648) |= 0x1000000u;
  }
  v11 = *(_DWORD *)(a1 + 308) == 1;
  v12 = *(_QWORD *)(a1 + 104);
  i = (char *)v12;
  if ( !v11 )
  {
    for ( ; v12; i = (char *)v12 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v12 + 1440), 0x100uLL);
      ++v5;
      v12 = *((_QWORD *)i + 11);
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
    goto LABEL_99;
  }
  for ( ; v12; i = (char *)v12 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 1440), 0xFFFFFFFFFFFFFEFFuLL);
    v12 = *((_QWORD *)i + 11);
  }
  v13 = 0LL;
  v14 = 0;
  BitNumber = 0;
  v2 = -1073741275;
  v15 = 1;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 168));
  while ( 1 )
  {
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)v13, v15, &BitNumber);
    v19 = BitNumber;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 760), BitNumber & 0x1F, (unsigned __int8)BitNumber >> 5, v18, Timeout);
    if ( !NextSlotNumber )
      break;
    if ( _bittest64(*(const signed __int64 **)(a1 + 176), v19) )
    {
      LOBYTE(v16) = 3;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), v16, 2, 12, (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids);
      break;
    }
    RtlSetBit((PRTL_BITMAP)(a1 + 168), v19);
    v13 = *(char **)(a1 + 104);
    for ( i = v13; v13; i = v13 )
    {
      v22 = *((_DWORD *)v13 + 7);
      if ( v22 == (_DWORD)v19 )
      {
        v23 = *((_QWORD *)v13 + 180);
        if ( (v23 & 0x80000000) != 0 )
          goto LABEL_24;
        if ( (v23 & 0x200) == 0 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 760), v22 & 0x1F, v20, v21, Timeout);
          if ( *((_DWORD *)v13 + 301) == 3 && *((_DWORD *)v13 + 258) == 4 )
          {
            v24 = *((_QWORD *)v13 + 10);
            if ( *(_QWORD *)(v24 + 96) )
            {
              if ( (*(_DWORD *)(v24 + 648) & 0x100) == 0 )
              {
LABEL_39:
                v25 = "False";
                if ( (*((_QWORD *)v13 + 180) & 0x8000000000LL) != 0 )
                  v25 = "True";
                WPP_RECORDER_SF_DDDs(
                  *(_QWORD *)(a1 + 760),
                  *((_DWORD *)v13 + 7) & 0x1F,
                  v20,
                  v21,
                  Timeout,
                  *((_DWORD *)v13 + 6),
                  *((_DWORD *)v13 + 7) & 0x1F,
                  (unsigned __int8)*((_DWORD *)v13 + 7) >> 5,
                  v25);
                _InterlockedOr64((volatile signed __int64 *)v13 + 180, 0x100uLL);
                v13 = i;
                goto LABEL_24;
              }
            }
            else if ( ((*((_DWORD *)v13 + 360) >> 29) & 1) != 0 )
            {
              goto LABEL_39;
            }
          }
        }
      }
      v13 = (char *)*((_QWORD *)v13 + 11);
    }
    SlotIdData = PciReadSlotIdData(a1, v19, (__int64)v47);
    if ( SlotIdData >= 0 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a1 + 760),
          5u,
          2u,
          0x11u,
          (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids);
      v28 = *(_QWORD *)(a1 + 104);
      i = (char *)v28;
      if ( v28 )
      {
        while ( *(_DWORD *)(v28 + 28) != (_DWORD)v19
             || (*(_DWORD *)(v28 + 1440) & 0x200LL) != 0
             || !PciIsSameDevice(v28, (__int64)v47) )
        {
          v28 = *(_QWORD *)(v28 + 88);
          i = (char *)v28;
          if ( !v28 )
            goto LABEL_56;
        }
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v29) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), v29, 2, 18, (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids);
        }
        if ( (int)VmProxyCheckTearDown(v28, (__int64)v3, v42) >= 0 )
        {
          if ( !v42[0] )
            goto LABEL_68;
          goto LABEL_56;
        }
        v42[0] = 0;
LABEL_68:
        if ( (v19 & 0xE0) != 0 || v48 >= 0 )
          _InterlockedAnd64((volatile signed __int64 *)(v28 + 1440), 0xFFFFFFFFFF7FFFFFuLL);
        else
          _InterlockedOr64((volatile signed __int64 *)(v28 + 1440), 0x800000uLL);
        _InterlockedOr64((volatile signed __int64 *)(v28 + 1440), 0x100uLL);
        v13 = i;
        v2 = 0;
        v15 = 0;
      }
      else
      {
LABEL_56:
        KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
        KeLeaveCriticalRegion();
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v30) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), v30, 2, 19, (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids);
        }
        v31 = PciProcessNewDevice(a1, v19, (__int64)v47, (__int64)v3, &i);
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
        if ( v31 >= 0 && (v13 = i) != 0LL )
        {
          *((_QWORD *)i + 11) = 0LL;
          if ( !*(_QWORD *)(a1 + 104) )
          {
            *(_QWORD *)(a1 + 112) = v13;
            *(_QWORD *)(a1 + 104) = v13;
            goto LABEL_81;
          }
          if ( PciDeviceIsInHigherSlot((__int64)v13, *(_QWORD *)(a1 + 112)) )
          {
            v2 = 0;
            *(_QWORD *)(v32 + 88) = v13;
            v15 = 0;
            *(_QWORD *)(a1 + 112) = v13;
            v14 = 1;
          }
          else if ( PciDeviceIsInHigherSlot(v33, (__int64)v13) )
          {
            v2 = 0;
            *((_QWORD *)v13 + 11) = v34;
            v15 = 0;
            *(_QWORD *)(a1 + 104) = v13;
            v14 = 1;
          }
          else
          {
            if ( *(_QWORD *)(v34 + 88) )
            {
              do
              {
                if ( !PciDeviceIsInHigherSlot((__int64)v13, *(_QWORD *)(v34 + 88)) )
                  break;
                v34 = v35;
              }
              while ( *(_QWORD *)(v35 + 88) );
            }
            *((_QWORD *)v13 + 11) = *(_QWORD *)(v34 + 88);
            *(_QWORD *)(v34 + 88) = v13;
            if ( *(_QWORD *)(a1 + 112) == v34 )
            {
              v2 = 0;
              *(_QWORD *)(a1 + 112) = v13;
              v15 = 0;
              v14 = 1;
            }
            else
            {
LABEL_81:
              v2 = 0;
              v14 = 1;
              v15 = 0;
            }
          }
        }
        else
        {
          memset(v46, 0, sizeof(v46));
          LODWORD(v46[3]) = *(_DWORD *)(a1 + 244);
          v46[9] = *(_QWORD *)(a1 + 88);
          HIDWORD(v46[3]) = v19;
          v46[10] = a1;
          if ( v48 < 0 )
            v46[180] |= 0x800000uLL;
          v13 = (char *)v46;
LABEL_24:
          v15 = 0;
        }
      }
    }
    else
    {
      if ( SlotIdData != -1073741632 )
      {
        LOBYTE(v27) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 760),
          v27,
          2,
          16,
          (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids,
          SlotIdData);
        goto LABEL_24;
      }
      v15 = 0;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v27) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), v27, 2, 15, (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids);
        goto LABEL_24;
      }
    }
  }
  v36 = *(char **)(a1 + 104);
  for ( i = v36; v36; i = v36 )
  {
    if ( (*((_DWORD *)v36 + 360) & 0x100LL) != 0 )
    {
      ++v5;
    }
    else
    {
      v14 = 1;
      _InterlockedOr64((volatile signed __int64 *)v36 + 180, 0x200uLL);
      v36 = i;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 760),
        3u,
        2u,
        0x14u,
        (__int64)&WPP_3cac9b3e2aed316bbf2d0779873a38f0_Traceguids,
        i);
    }
    v36 = (char *)*((_QWORD *)v36 + 11);
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( v14 )
    PciProcessBus(a1);
  if ( !v5 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x80000u);
    if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v37) )
    {
      LOBYTE(v38) = 1;
      PciSetBusDisabledByConsoleLock(v39, v38);
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
LABEL_99:
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v45 = v5;
  return v2;
}
