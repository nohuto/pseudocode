/*
 * XREFs of HIDSM_SettingIoStateToPass @ 0x1C00039F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToPass @ 0x1C0007F58 (HidpFdoSetIoStateToPass.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToPass(__int64 a1)
{
  HidpFdoSetIoStateToPass(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
