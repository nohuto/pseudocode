/*
 * XREFs of HidpFdoSetIoStateToQueueAndFlushSentIo @ 0x1C001774C
 * Callers:
 *     HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop @ 0x1C0019450 (HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpFdoSetIoStateToQueueAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  unsigned int v5; // edi

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v4 = *(_DWORD *)(a1 + 1740) == 0;
  *(_DWORD *)(a1 + 1648) = 2;
  if ( v4 )
  {
    v5 = 2013;
  }
  else
  {
    v5 = 2009;
    *(_BYTE *)(a1 + 1652) = 1;
  }
  KeReleaseSpinLock(v1, v3);
  return v5;
}
