/*
 * XREFs of sub_18052112C @ 0x18052112C
 * Callers:
 *     sub_180520840 @ 0x180520840 (sub_180520840.c)
 * Callees:
 *     sub_180520A64 @ 0x180520A64 (sub_180520A64.c)
 *     sub_180520AB0 @ 0x180520AB0 (sub_180520AB0.c)
 *     sub_1805217CC @ 0x1805217CC (sub_1805217CC.c)
 */

void __fastcall sub_18052112C(DirectUI::Element *a1, __int64 a2)
{
  char v4; // al
  bool v5; // cf
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rdx

  if ( !*(_DWORD *)(a2 + 20) )
  {
    DirectUI::Element::IsRTL(a1);
    v5 = v4 != 0;
    v6 = *(unsigned __int16 *)(a2 + 32);
    v7 = v5 ? -1 : 1;
    if ( v6 == 37 )
    {
      if ( !sub_180520A64((__int64)a1) )
        return;
      v9 = *((_DWORD *)a1 + 50) - v7;
      goto LABEL_8;
    }
    if ( v6 == 39 && sub_180520AB0((__int64)a1) )
    {
      v9 = v7 + *((_DWORD *)a1 + 50);
LABEL_8:
      LOBYTE(v8) = 1;
      sub_1805217CC(a1, v9, v8);
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
}
