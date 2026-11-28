/*
 * XREFs of HidpFlushReportQueue @ 0x1C000FC1C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     DequeueInterruptReport @ 0x1C000F880 (DequeueInterruptReport.c)
 */

void __fastcall HidpFlushReportQueue(__int64 a1)
{
  KIRQL v2; // si
  _QWORD **v3; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 64));
  while ( 1 )
  {
    v3 = DequeueInterruptReport(a1, -1);
    if ( !v3 )
      break;
    ExFreePoolWithTag(v3, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 64), v2);
}
