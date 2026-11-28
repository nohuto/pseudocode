/*
 * XREFs of sub_1803410F0 @ 0x1803410F0
 * Callers:
 *     sub_180340C48 @ 0x180340C48 (sub_180340C48.c)
 *     sub_180340DAC @ 0x180340DAC (sub_180340DAC.c)
 *     sub_180340FE4 @ 0x180340FE4 (sub_180340FE4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803410F0(__int64 a1, char a2)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax

  v2 = *(DirectUI::Element **)(a1 + 56);
  if ( v2 )
  {
    if ( a2 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v2);
      AddLayeredRef(DisplayNode);
    }
    else
    {
      v4 = DirectUI::Element::GetDisplayNode(v2);
      ReleaseLayeredRef(v4);
    }
  }
}
