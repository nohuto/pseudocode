/*
 * XREFs of HidpFdoUpdateOpenHandleCount @ 0x1C0018784
 * Callers:
 *     HidpRemoveDevice @ 0x1C002E68C (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qsL @ 0x1C0005D60 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 */

__int64 __fastcall HidpFdoUpdateOpenHandleCount(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  int v5; // r9d
  KIRQL v6; // dl
  bool v7; // cl
  unsigned int v8; // edi
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1696);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
  v6 = NewIrql;
  if ( a2 )
    v7 = ++*(_DWORD *)(a1 + 176) == 2;
  else
    v7 = --*(_DWORD *)(a1 + 176) == 1;
  v8 = *(_DWORD *)(a1 + 176);
  if ( v7 )
  {
    WPP_RECORDER_SF_qsL(*(_QWORD *)(a1 + 600), *(_QWORD *)a1, 1, v5);
    HidFdoRunTimePolicyEngine(a1, &NewIrql);
    v6 = NewIrql;
  }
  KeReleaseSpinLock(v2, v6);
  return v8;
}
