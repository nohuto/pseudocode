/*
 * XREFs of PciPowerUpDeviceTimerDpc @ 0x1C00012E0
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0011C38 (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciPowerUpDevice @ 0x1C00014AC (PciPowerUpDevice.c)
 *     PciReadSlotIdData @ 0x1C00046F0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004B80 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     PciDisablePme @ 0x1C00122F8 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C00123AC (PciEnablePme.c)
 *     WPP_RECORDER_SF_qDDDDDd @ 0x1C0012FE0 (WPP_RECORDER_SF_qDDDDDd.c)
 */

void __fastcall PciPowerUpDeviceTimerDpc(
        struct _KDPC *Dpc,
        unsigned int *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v4; // r14
  unsigned int v5; // r15d
  int SlotIdData; // edi
  int v8; // eax
  KIRQL v9; // bp
  _WORD v10[2]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int8 v11; // [rsp+64h] [rbp-34h]

  v4 = (_IRP *)*((_QWORD *)DeferredContext + 148);
  v5 = DeferredContext[258];
  SlotIdData = PciReadSlotIdData(*((_QWORD *)DeferredContext + 10), DeferredContext[7], v10, SystemArgument2);
  if ( SlotIdData < 0 || !(unsigned __int8)PciIsSameDevice(DeferredContext, v10) )
  {
    WPP_RECORDER_SF_qDDDDDd(*(_QWORD *)(*((_QWORD *)DeferredContext + 10) + 720LL), v11, v10[1], v10[0]);
    SlotIdData = -1073741810;
    if ( DeferredContext[258] == 1 )
      goto LABEL_14;
    PciBus_PowerDereference(*((_QWORD *)DeferredContext + 10), 1LL);
  }
  if ( SlotIdData >= 0 )
  {
    if ( (DeferredContext[358] & 0x2000LL) != 0 )
      PciDisablePme(DeferredContext);
    v8 = PciPowerUpDevice(DeferredContext);
    SlotIdData = v8;
    if ( v8 == -1073741608 )
    {
      KeSetTimer(
        (PKTIMER)(DeferredContext + 264),
        (LARGE_INTEGER)(int)(-10 * DeferredContext[261]),
        (PKDPC)(DeferredContext + 280));
      return;
    }
    if ( v8 >= 0 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeferredContext + 177);
      if ( *((_QWORD *)DeferredContext + 149) )
        PciEnablePme(DeferredContext);
      KeReleaseSpinLock((PKSPIN_LOCK)DeferredContext + 177, v9);
      goto LABEL_15;
    }
  }
LABEL_14:
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*((_QWORD *)DeferredContext + 10) + 232LL), BusRelations);
LABEL_15:
  *((_QWORD *)DeferredContext + 148) = 0LL;
  v4->IoStatus.Status = SlotIdData;
  IofCompleteRequest(v4, 0);
  _InterlockedAnd64((volatile signed __int64 *)DeferredContext + 179, 0xFFFFFFFFFFFFDFFFuLL);
  if ( v5 - 2 <= 1 )
    PciBus_PowerDereference(*((_QWORD *)DeferredContext + 10), 2LL);
}
