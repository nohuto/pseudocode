/*
 * XREFs of HidpFdoNotifyInputSuppression @ 0x1C0018254
 * Callers:
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C0017A30 (HidpInputSuppressWnfCallbackRoutine.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyInputSuppression(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // r8d
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1696);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
  v6 = 0;
  NewIrql = v5;
  if ( a2 == 1 )
    v6 = 4096;
  *(_DWORD *)(a1 + 1680) = *(_DWORD *)(a1 + 1680) & 0xFFFFEFFF | v6;
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
