/*
 * XREFs of HIDSM_SettingIoStateToPassOnStart @ 0x1C0007F20
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToPass @ 0x1C0007F58 (HidpFdoSetIoStateToPass.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToPassOnStart(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  HidpFdoSetIoStateToPass(v1);
  KeSetEvent((PRKEVENT)(v1 + 1712), 0, 0);
  return 2013LL;
}
