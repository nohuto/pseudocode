/*
 * XREFs of HidpFdoNotifyMonitorOff @ 0x1C0013650
 * Callers:
 *     HidpConnectedStandbyCallback @ 0x1C0012380 (HidpConnectedStandbyCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005C60 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyMonitorOff(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1672);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
  *(_DWORD *)(a1 + 1656) ^= (*(_DWORD *)(a1 + 1656) ^ ((a2 == 1) << 6)) & 0x40;
  HidFdoRunTimePolicyEngine(a1, &v5);
  KeReleaseSpinLock(v2, v5);
}
