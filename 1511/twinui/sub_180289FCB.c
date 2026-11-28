/*
 * XREFs of sub_180289FCB @ 0x180289FCB
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_180289FCB(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1801F3FC0();
  *(_DWORD *)(a2 + 96) = v3;
  sub_1801F40AC(
    *(_QWORD *)(a2 + 88),
    151,
    (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
    v3);
  return &loc_180289FA5;
}
