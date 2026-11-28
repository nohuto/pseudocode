/*
 * XREFs of HIDSM_SettingIoStateToFail @ 0x1C0014A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SettingIoStateToFail(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v2; // al

  v1 = *(_QWORD *)(a1 + 960);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 312));
  *(_DWORD *)(v1 + 1624) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 312), v2);
  return 2013LL;
}
