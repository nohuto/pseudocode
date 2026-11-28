/*
 * XREFs of sub_180333D50 @ 0x180333D50
 * Callers:
 *     sub_18032DA74 @ 0x18032DA74 (sub_18032DA74.c)
 * Callees:
 *     sub_180334A5C @ 0x180334A5C (sub_180334A5C.c)
 *     sub_180334A8C @ 0x180334A8C (sub_180334A8C.c)
 */

__int64 __fastcall sub_180333D50(__int64 a1, char a2)
{
  bool v4; // al
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v7; // rax
  struct HGADGET__ *v8; // rax

  *(_BYTE *)(a1 + 268) = a2;
  v4 = a2 && *(_DWORD *)(a1 + 272);
  if ( !a2 && !*(_DWORD *)(a1 + 272) )
  {
    if ( *(int *)(a1 + 260) > 0 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      SetGadgetStyle(DisplayNode, 128LL, 128LL);
    }
    return sub_180334A5C(a1);
  }
  if ( v4 )
  {
    v7 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    if ( (GetGadgetStyle(v7) & 0x80u) != 0LL )
    {
      v8 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      SetGadgetStyle(v8, 0LL, 128LL);
    }
  }
  if ( !a2 )
    return sub_180334A5C(a1);
  return sub_180334A8C(a1);
}
