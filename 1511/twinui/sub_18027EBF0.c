/*
 * XREFs of sub_18027EBF0 @ 0x18027EBF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1801DC828 @ 0x1801DC828 (sub_1801DC828.c)
 *     sub_1801DC890 @ 0x1801DC890 (sub_1801DC890.c)
 */

__int64 __fastcall sub_18027EBF0(__int64 a1, volatile signed __int32 *a2, _QWORD *a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rbx

  *a3 = 0LL;
  v6 = -2147024809;
  v7 = sub_1801DC890(a1 - 120, a2);
  v8 = v7;
  if ( (v7 == 2 || v7 == 8) && !*(_BYTE *)(a1 + 56) )
  {
    v6 = sub_1801DC828((IUnknown *)(a1 - 120), v7, a3);
    if ( v6 >= 0 )
    {
      sub_180008134((__int64 *)(a1 + 288), (__int64)a2);
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BD8(RegHandle, &stru_18065B6B0, dword_18063A8A8[v8]);
    }
  }
  return (unsigned int)v6;
}
