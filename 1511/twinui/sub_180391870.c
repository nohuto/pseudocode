/*
 * XREFs of sub_180391870 @ 0x180391870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_1803931B0 @ 0x1803931B0 (sub_1803931B0.c)
 */

__int64 __fastcall sub_180391870(__int64 a1, const wchar_t *a2)
{
  __int64 v4; // rcx
  int v5; // ebx

  v5 = sub_1803919A4();
  if ( v5 >= 0 )
    v5 = sub_1803931B0(*(_QWORD *)(a1 + 64), a2);
  if ( (qword_18075F640 & 0x200) != 0 )
    sub_180246D20(v4, &stru_180659B30, v5, a2);
  return (unsigned int)v5;
}
