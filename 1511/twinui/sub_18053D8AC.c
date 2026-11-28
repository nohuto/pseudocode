/*
 * XREFs of sub_18053D8AC @ 0x18053D8AC
 * Callers:
 *     sub_18053B500 @ 0x18053B500 (sub_18053B500.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18053D8AC(__int64 a1)
{
  unsigned __int32 cx; // ebx
  DirectUI::Element *v2; // rcx
  struct DirectUI::Value *v4; // [rsp+30h] [rbp+8h] BYREF

  cx = 0;
  if ( *(_BYTE *)(a1 + 78) )
  {
    if ( *(_BYTE *)(a1 + 76) )
    {
      v2 = *(DirectUI::Element **)(a1 + 112);
      v4 = 0LL;
      cx = DirectUI::Element::GetExtent(v2, &v4)->cx;
      sub_18021A9A4(&v4);
    }
    else
    {
      return *(unsigned __int32 *)(a1 + 104);
    }
  }
  return cx;
}
