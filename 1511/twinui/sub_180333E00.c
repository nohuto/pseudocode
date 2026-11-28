/*
 * XREFs of sub_180333E00 @ 0x180333E00
 * Callers:
 *     sub_18032DAE4 @ 0x18032DAE4 (sub_18032DAE4.c)
 *     sub_180331C04 @ 0x180331C04 (sub_180331C04.c)
 * Callees:
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 *     sub_180334ED8 @ 0x180334ED8 (sub_180334ED8.c)
 */

__int64 __fastcall sub_180333E00(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  bool v5; // zf
  bool v8; // bp
  struct HGADGET__ *DisplayNode; // rax

  v5 = *(_DWORD *)(a1 + 272) == (_DWORD)a2;
  *(_DWORD *)(a1 + 272) = a2;
  v8 = !v5;
  *(_BYTE *)(a1 + 265) = a3;
  if ( a5 && (_DWORD)a2 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(DisplayNode, 0x20000LL, 0x20000LL);
  }
  if ( !v8 || a3 && *(_BYTE *)(a1 + 266) || a4 )
  {
    LOBYTE(a2) = a4;
    sub_180334DA4(a1, a2);
  }
  sub_180334ED8(a1);
  return 0LL;
}
