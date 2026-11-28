/*
 * XREFs of HidFdoUpdateIdleEnabledInWmi @ 0x1C0017A40
 * Callers:
 *     HidpToggleSelSusp @ 0x1C000EED0 (HidpToggleSelSusp.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qc @ 0x1C0018478 (WPP_RECORDER_SF_qc.c)
 */

bool __fastcall HidFdoUpdateIdleEnabledInWmi(__int64 a1, int a2, int a3, int a4)
{
  char v4; // bl
  KIRQL v6; // al
  int v7; // esi
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2;
  WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 592), a2, a3, a4);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1688));
  v7 = *(_DWORD *)(a1 + 1672);
  NewIrql = v6;
  *(_DWORD *)(a1 + 1672) = v7 & 0xFFFFFFF7 | (v4 != 0 ? 8 : 0);
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1688), NewIrql);
  return (v7 & 8) != 0;
}
