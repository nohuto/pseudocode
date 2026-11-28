/*
 * XREFs of HidFdoUpdateIdleEnabledInWmi @ 0x1C0013D3C
 * Callers:
 *     HidpToggleSelSusp @ 0x1C000CDA4 (HidpToggleSelSusp.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qc @ 0x1C000E6E0 (WPP_RECORDER_SF_qc.c)
 */

bool __fastcall HidFdoUpdateIdleEnabledInWmi(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // r8d
  char v6; // bl
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  WPP_RECORDER_SF_qc(
    *(_QWORD *)(a1 + 592),
    4u,
    9u,
    0x2Cu,
    (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
    *(_QWORD *)a1,
    a2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
  v5 = *(_DWORD *)(a1 + 1656);
  v6 = v5;
  NewIrql = v4;
  *(_DWORD *)(a1 + 1656) = v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(8 * (a2 != 0))) & 8;
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1672), NewIrql);
  return (v6 & 8) != 0;
}
