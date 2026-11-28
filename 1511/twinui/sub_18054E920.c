/*
 * XREFs of sub_18054E920 @ 0x18054E920
 * Callers:
 *     sub_180390798 @ 0x180390798 (sub_180390798.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18054E9B0 @ 0x18054E9B0 (sub_18054E9B0.c)
 */

__int64 __fastcall sub_18054E920(int a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v9; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  sub_1800CE624((__int64 *)&a5);
  v9 = SHCORE_109(a2, a3, L"Image", &a5);
  if ( v9 >= 0 )
    v9 = sub_18054E9B0(a1, (_DWORD)a5, 0, (_DWORD)v5);
  sub_1800CE624((__int64 *)&a5);
  return (unsigned int)v9;
}
