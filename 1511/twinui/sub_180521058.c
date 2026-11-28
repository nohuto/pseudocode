/*
 * XREFs of sub_180521058 @ 0x180521058
 * Callers:
 *     sub_180520540 @ 0x180520540 (sub_180520540.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180520A64 @ 0x180520A64 (sub_180520A64.c)
 *     sub_180520AB0 @ 0x180520AB0 (sub_180520AB0.c)
 *     sub_1805217CC @ 0x1805217CC (sub_1805217CC.c)
 */

char __fastcall sub_180521058(__int64 a1, __int16 a2)
{
  char v2; // di
  char v5; // al
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rdx

  v2 = 0;
  if ( *(_BYTE *)(a1 + 209) )
  {
    if ( !*(_BYTE *)(a1 + 210) )
    {
      *(_BYTE *)(a1 + 210) = 1;
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659DA0);
    }
    DirectUI::Element::IsRTL((DirectUI::Element *)a1);
    v6 = v5 != 0 ? -1 : 1;
    if ( a2 == *(_WORD *)(a1 + 218) && sub_180520A64(a1) )
    {
      v8 = (unsigned int)(*(_DWORD *)(a1 + 200) - v6);
LABEL_11:
      LOBYTE(v7) = 1;
      sub_1805217CC(a1, v8, v7);
      return 1;
    }
    if ( a2 == *(_WORD *)(a1 + 216) && sub_180520AB0(a1) )
    {
      v8 = (unsigned int)(v6 + *(_DWORD *)(a1 + 200));
      goto LABEL_11;
    }
  }
  return v2;
}
