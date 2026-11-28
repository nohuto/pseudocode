/*
 * XREFs of sub_1803A50E4 @ 0x1803A50E4
 * Callers:
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 *     sub_18039DF90 @ 0x18039DF90 (sub_18039DF90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A50E4(__int64 a1)
{
  __int64 result; // rax
  bool v2; // zf
  struct HGADGET__ *DisplayNode; // rax

  result = (unsigned int)dword_180761D9C;
  if ( dword_180761D9C != *(_DWORD *)(a1 + 256) )
  {
    v2 = *(_BYTE *)(a1 + 225) == 0;
    *(_DWORD *)(a1 + 256) = dword_180761D9C;
    if ( !v2 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      return InvalidateGadget(DisplayNode);
    }
  }
  return result;
}
