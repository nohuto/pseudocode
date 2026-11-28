/*
 * XREFs of sub_1801E31E0 @ 0x1801E31E0
 * Callers:
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_1801DF76C @ 0x1801DF76C (sub_1801DF76C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E31C8 @ 0x1801E31C8 (sub_1801E31C8.c)
 */

__int64 __fastcall sub_1801E31E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 12) = a2;
  if ( *(_QWORD *)(a1 + 40) != a3 )
  {
    v6 = a3;
    sub_180007414(&v6);
    v6 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = a3;
    result = sub_1800CE624(&v6);
  }
  if ( *(_QWORD *)(a1 + 64) )
    return sub_1801E31C8((_QWORD **)a1);
  return result;
}
