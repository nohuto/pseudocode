/*
 * XREFs of sub_1803B4EB4 @ 0x1803B4EB4
 * Callers:
 *     sub_18039DF04 @ 0x18039DF04 (sub_18039DF04.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     sub_1803B5FA0 @ 0x1803B5FA0 (sub_1803B5FA0.c)
 */

void __fastcall sub_1803B4EB4(DirectUI::Element *a1, int a2)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( *((_DWORD *)a1 + 57) != a2 )
  {
    *((_DWORD *)a1 + 57) = a2;
    sub_1803B5FA0();
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    InvalidateGadget(DisplayNode);
  }
}
