/*
 * XREFs of sub_1803BEA24 @ 0x1803BEA24
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803BB2B8 @ 0x1803BB2B8 (sub_1803BB2B8.c)
 *     sub_1803BD090 @ 0x1803BD090 (sub_1803BD090.c)
 *     sub_1803BD190 @ 0x1803BD190 (sub_1803BD190.c)
 * Callees:
 *     sub_1803BF8F8 @ 0x1803BF8F8 (sub_1803BF8F8.c)
 */

__int64 __fastcall sub_1803BEA24(__int64 a1)
{
  __int64 result; // rax
  struct HGADGET__ *DisplayNode; // rax

  *(_DWORD *)(a1 + 836) = 0;
  result = sub_1803BF8F8(a1);
  if ( (_BYTE)result && (result = (unsigned int)(*(_DWORD *)(a1 + 880) - 3), (unsigned int)result > 3) )
  {
    *(_DWORD *)(a1 + 836) |= 8u;
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 448));
    return sub_18057D418(DisplayNode, 0LL);
  }
  else
  {
    *(_DWORD *)(a1 + 836) |= 1u;
  }
  return result;
}
