/*
 * XREFs of sub_180573F10 @ 0x180573F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800490C0 @ 0x1800490C0 (sub_1800490C0.c)
 *     sub_1800599A4 @ 0x1800599A4 (sub_1800599A4.c)
 *     sub_1800599EC @ 0x1800599EC (sub_1800599EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 */

__int64 __fastcall sub_180573F10(__int64 a1, int a2, int a3, int a4, int a5, __int64 a6, _QWORD *a7)
{
  _QWORD *v11; // rsi
  __int64 v12; // rbx
  int v13; // edi

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659A30);
  v11 = a7;
  *a7 = 0LL;
  sub_1800599A4(&a7);
  v12 = (__int64)a7;
  if ( a7 )
  {
    v13 = sub_18057554C((_DWORD)a7, (int)a1 + 32, a2, a3, a4, a5, a6);
    if ( v13 >= 0 )
    {
      sub_1800CE624((__int64 *)(v12 + 64));
      v13 = sub_1800490C0(a1, (__int64)&unk_1805FE970, (_QWORD *)(v12 + 64));
      if ( v13 >= 0 )
        v13 = sub_1800490C0(v12, (__int64)&unk_1805FE980, v11);
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659190);
  sub_1800599EC((__int64 *)&a7);
  return (unsigned int)v13;
}
