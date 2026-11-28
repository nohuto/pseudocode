/*
 * XREFs of sub_1803B4F9C @ 0x1803B4F9C
 * Callers:
 *     sub_1803B8B20 @ 0x1803B8B20 (sub_1803B8B20.c)
 * Callees:
 *     sub_1803B4F14 @ 0x1803B4F14 (sub_1803B4F14.c)
 */

__int64 __fastcall sub_1803B4F9C(DirectUI::Element *a1)
{
  unsigned int v2; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v2 = -2147467259;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  if ( DisplayNode && (unsigned int)ReleaseLayeredRef(DisplayNode) )
  {
    *((_BYTE *)a1 + 209) = 0;
    return (unsigned int)sub_1803B4F14((__int64)a1, 0);
  }
  return v2;
}
