/*
 * XREFs of sub_1803BBE3C @ 0x1803BBE3C
 * Callers:
 *     sub_1803BB2B8 @ 0x1803BB2B8 (sub_1803BB2B8.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_1803BD090 @ 0x1803BD090 (sub_1803BD090.c)
 *     sub_1803BD190 @ 0x1803BD190 (sub_1803BD190.c)
 *     sub_1803BDA98 @ 0x1803BDA98 (sub_1803BDA98.c)
 *     sub_1803BEF00 @ 0x1803BEF00 (sub_1803BEF00.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803BBE3C(__int64 a1)
{
  DirectUI::Element *v1; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v1 = *(DirectUI::Element **)(a1 + 448);
  if ( v1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    InvalidateGadget(DisplayNode);
  }
}
