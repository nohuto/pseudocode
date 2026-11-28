/*
 * XREFs of HidFdoStartRunTimePolicyEngine @ 0x1C00049C8
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0025870 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidFdoStartRunTimePolicyEngine(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1688);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1688));
  HidFdoRunTimePolicyEngine(a1, &v3);
  KeReleaseSpinLock(v1, v3);
}
