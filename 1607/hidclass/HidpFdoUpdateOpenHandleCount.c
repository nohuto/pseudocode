/*
 * XREFs of HidpFdoUpdateOpenHandleCount @ 0x1C0014378
 * Callers:
 *     HidpRemoveDevice @ 0x1C0027C88 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qsd @ 0x1C000621C (WPP_RECORDER_SF_qsd.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 */

__int64 __fastcall HidpFdoUpdateOpenHandleCount(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rbp
  __int64 v5; // r9
  KIRQL v6; // dl
  bool v7; // di
  unsigned int v8; // esi
  int v10; // [rsp+20h] [rbp-38h]
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1672);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
  v6 = NewIrql;
  if ( a2 )
    v7 = ++*(_DWORD *)(a1 + 176) == 2;
  else
    v7 = --*(_DWORD *)(a1 + 176) == 1;
  v8 = *(_DWORD *)(a1 + 176);
  if ( v7 )
  {
    WPP_RECORDER_SF_qsd(*(_QWORD *)(a1 + 592), *(_QWORD *)a1, 1LL, v5, v10);
    HidFdoRunTimePolicyEngine(a1, &NewIrql);
    v6 = NewIrql;
  }
  KeReleaseSpinLock(v2, v6);
  return v8;
}
