/*
 * XREFs of HidpFdoNotifyLowPowerEpoch @ 0x1C0013DF8
 * Callers:
 *     HidpConnectedStandbyCallback @ 0x1C0012B80 (HidpConnectedStandbyCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyLowPowerEpoch(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1672);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
  *(_DWORD *)(a1 + 1656) ^= (*(_DWORD *)(a1 + 1656) ^ ((a2 == 1) << 7)) & 0x80;
  HidFdoRunTimePolicyEngine(a1, &v5);
  KeReleaseSpinLock(v2, v5);
}
