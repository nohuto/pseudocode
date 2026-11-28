/*
 * XREFs of HIDSM_SettingIoStateToFailAndFlushSentIo @ 0x1C0014070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SettingIoStateToFailAndFlushSentIo(__int64 a1)
{
  return HidpFdoSetIoStateToFailAndFlushSentIo(*(_QWORD *)(a1 + 960));
}
