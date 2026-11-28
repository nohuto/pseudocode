/*
 * XREFs of sub_18039F1E0 @ 0x18039F1E0
 * Callers:
 *     sub_18039E5C0 @ 0x18039E5C0 (sub_18039E5C0.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 *     sub_18039E9FC @ 0x18039E9FC (sub_18039E9FC.c)
 *     sub_18039EBE8 @ 0x18039EBE8 (sub_18039EBE8.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_18039ED5C @ 0x18039ED5C (sub_18039ED5C.c)
 */

void __fastcall sub_18039F1E0(__int64 a1, DirectUI::Element *a2, bool a3, char a4)
{
  int v4; // eax
  char v9; // di
  __int64 v10; // r9
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
    return;
  v4 = dword_180761DA4;
  if ( dword_180761DA4 )
    goto LABEL_6;
  if ( !sub_1802CA70C(a1, (const WCHAR *)L"Tile_EnableSelectionAnimation", 0, a4) )
  {
    v4 = 2;
    dword_180761DA4 = 2;
LABEL_6:
    if ( v4 != 1 )
    {
      DirectUI::Element::SetVisible(a2, a3);
      return;
    }
    goto LABEL_7;
  }
  dword_180761DA4 = 1;
LABEL_7:
  v9 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a1 + 43) )
    {
      v9 = 1;
      if ( !*(_DWORD *)(a1 + 68) )
        sub_18039ED5C(a1, 1);
    }
    v11 = 0LL;
    if ( v9 )
      v10 = a1 + 68;
    else
      v10 = 0LL;
    sub_1802D5824(&v11, (__int64)a2, 7 - a3, v10);
    sub_1801F49F0(&v11);
  }
  else
  {
    DirectUI::Element::SetVisible(a2, a3);
  }
  if ( v9 )
  {
    if ( !*(_DWORD *)(a1 + 68) )
      sub_18039ED5C(a1, 0);
  }
}
