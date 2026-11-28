/*
 * XREFs of sub_1805BFC50 @ 0x1805BFC50
 * Callers:
 *     sub_180170FF0 @ 0x180170FF0 (sub_180170FF0.c)
 * Callees:
 *     sub_1805BFB8C @ 0x1805BFB8C (sub_1805BFB8C.c)
 */

__int64 __fastcall sub_1805BFC50(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  return sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v6, a3, a4, a5);
}
