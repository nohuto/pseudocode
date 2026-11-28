/*
 * XREFs of SetPdoIdle @ 0x1C0001BA8
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     PdoIdleInsertIrp @ 0x1C0008150 (PdoIdleInsertIrp.c)
 *     PdoIdleRemoveIrp @ 0x1C00081C0 (PdoIdleRemoveIrp.c)
 *     PdoStartTimeoutDpc @ 0x1C0008350 (PdoStartTimeoutDpc.c)
 *     ProcessWakeNotificationWorker @ 0x1C0013850 (ProcessWakeNotificationWorker.c)
 *     PdoRemoveDevice @ 0x1C0029B48 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qDL @ 0x1C00040A0 (WPP_RECORDER_SF_qDL.c)
 *     UsbSleepStudy_DeviceD0Entry @ 0x1C0014C34 (UsbSleepStudy_DeviceD0Entry.c)
 *     UsbSleepStudy_DeviceD0Exit @ 0x1C0014CDC (UsbSleepStudy_DeviceD0Exit.c)
 */

char __fastcall SetPdoIdle(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, char a5)
{
  KIRQL v5; // r14
  int v10; // edx
  char v11; // di
  bool v12; // r13
  int v13; // eax
  __int64 v14; // rcx

  v5 = 0;
  if ( a5 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v10 = *(_DWORD *)(a2 + 296);
  v11 = 1;
  v12 = (v10 & 0x17) != 0;
  switch ( a3 )
  {
    case 1:
      v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(4 * a4)) & 4;
      goto LABEL_13;
    case 2:
      v13 = (v10 ^ a4) & 1;
      goto LABEL_13;
    case 3:
      if ( (*(_DWORD *)(a1 + 1232) & 1) == 0 )
      {
        v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(2 * a4)) & 2;
        goto LABEL_13;
      }
      v10 &= ~2u;
      *(_DWORD *)(a2 + 296) = v10;
      break;
    case 4:
      v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(16 * a4)) & 0x10;
LABEL_13:
      *(_DWORD *)(a2 + 296) = v10 ^ v13;
      break;
  }
  WPP_RECORDER_SF_qDL(*(_QWORD *)(a1 + 1376), v10, a3, a4);
  if ( v12 || (*(_DWORD *)(a2 + 296) & 0x17) == 0 )
    v11 = 0;
  if ( v12 != ((*(_DWORD *)(a2 + 296) & 0x17) != 0) )
  {
    v14 = *(_QWORD *)(a2 + 408);
    if ( (*(_DWORD *)(a2 + 296) & 0x17) != 0 )
      UsbSleepStudy_DeviceD0Exit(v14);
    else
      UsbSleepStudy_DeviceD0Entry(v14);
  }
  if ( a5 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  return v11;
}
