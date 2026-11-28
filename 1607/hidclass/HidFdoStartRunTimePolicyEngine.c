/*
 * XREFs of HidFdoStartRunTimePolicyEngine @ 0x1C0005928
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D20 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidFdoStartRunTimePolicyEngine(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1672);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
  HidFdoRunTimePolicyEngine(a1, &v3);
  KeReleaseSpinLock(v1, v3);
}
