/*
 * XREFs of sub_18028A0CE @ 0x18028A0CE
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_18028A0CE(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1801F3FC0();
  *(_DWORD *)(a2 + 32) = v3;
  sub_1801F40AC(
    *(_QWORD *)(a2 + 136),
    151,
    (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
    v3);
  return &loc_18028A0A0;
}
