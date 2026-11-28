/*
 * XREFs of PciPowerUpDeviceTimerDpc @ 0x1C0015800
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0014C4C (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0003F50 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004140 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C000AB00 (PciStallBetweenPmcsrWrites.c)
 *     PciDisablePme @ 0x1C0015344 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C0015404 (PciEnablePme.c)
 *     PciPowerUpDevice @ 0x1C00156EC (PciPowerUpDevice.c)
 *     WPP_RECORDER_SF_qDDDDDd @ 0x1C00162CC (WPP_RECORDER_SF_qDDDDDd.c)
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1C00165C0 (PciSurpriseRemoveAndReenumerateSelf.c)
 */

void __fastcall PciPowerUpDeviceTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v4; // r14
  int v5; // r15d
  int SlotIdData; // edi
  __int64 v8; // rdx
  int v9; // r8d
  LARGE_INTEGER v10; // rdx
  __int64 v11; // rdx
  KIRQL v12; // bp
  int v13; // r8d
  _WORD v14[2]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int8 v15; // [rsp+64h] [rbp-34h]

  v4 = (_IRP *)*((_QWORD *)DeferredContext + 148);
  v5 = *((_DWORD *)DeferredContext + 258);
  SlotIdData = PciReadSlotIdData(*((_QWORD *)DeferredContext + 10), *((_DWORD *)DeferredContext + 7), (__int64)v14);
  if ( SlotIdData < 0 || !PciIsSameDevice((__int64)DeferredContext, (__int64)v14) )
  {
    WPP_RECORDER_SF_qDDDDDd(*(_QWORD *)(*((_QWORD *)DeferredContext + 10) + 760LL), v15, v14[1], v14[0]);
    SlotIdData = -1073741810;
    if ( *((_DWORD *)DeferredContext + 258) != 1 )
      PciBus_PowerDereference(*((volatile signed __int32 **)DeferredContext + 10), 1);
    if ( (*((_QWORD *)DeferredContext + 180) & 0x8000000000LL) == 0 )
      goto LABEL_19;
    PciSurpriseRemoveAndReenumerateSelf(DeferredContext);
  }
  if ( SlotIdData >= 0 )
  {
    if ( (*((_DWORD *)DeferredContext + 360) & 0x2000LL) != 0 )
    {
      PciDisablePme((__int64)DeferredContext, v8, v9);
      if ( (*((_QWORD *)DeferredContext + 182) & 0x8000000000000LL) != 0
        && (unsigned int)PciStallBetweenPmcsrWrites((__int64)DeferredContext) == -1073741608 )
      {
        v10.QuadPart = -100000LL;
LABEL_12:
        KeSetTimer((PKTIMER)(DeferredContext + 1056), v10, (PKDPC)(DeferredContext + 1120));
        return;
      }
    }
    SlotIdData = PciPowerUpDevice((ULONG_PTR)DeferredContext);
    if ( SlotIdData == -1073741608 )
    {
      v10.QuadPart = -10 * *((_DWORD *)DeferredContext + 261);
      goto LABEL_12;
    }
    *((_QWORD *)DeferredContext + 177) = MEMORY[0xFFFFF78000000008];
    if ( SlotIdData >= 0 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeferredContext + 178);
      if ( *((_QWORD *)DeferredContext + 149) )
        PciEnablePme((__int64)DeferredContext, v11, v13);
      KeReleaseSpinLock((PKSPIN_LOCK)DeferredContext + 178, v12);
      goto LABEL_20;
    }
  }
LABEL_19:
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*((_QWORD *)DeferredContext + 10) + 232LL), BusRelations);
LABEL_20:
  *((_QWORD *)DeferredContext + 148) = 0LL;
  v4->IoStatus.Status = SlotIdData;
  IofCompleteRequest(v4, 0);
  _InterlockedAnd64((volatile signed __int64 *)DeferredContext + 180, 0xFFFFFFFFFFFFDFFFuLL);
  if ( (unsigned int)(v5 - 2) <= 1 )
    PciBus_PowerDereference(*((volatile signed __int32 **)DeferredContext + 10), 2);
}
