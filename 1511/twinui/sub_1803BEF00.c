/*
 * XREFs of sub_1803BEF00 @ 0x1803BEF00
 * Callers:
 *     sub_1803BBE70 @ 0x1803BBE70 (sub_1803BBE70.c)
 * Callees:
 *     sub_18057D418 @ 0x18057D418 (sub_18057D418.c)
 */

void __fastcall sub_1803BEF00(__int64 a1)
{
  int v1; // eax
  int v2; // eax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v4; // rdx

  v1 = *(_DWORD *)(a1 + 836);
  if ( (v1 & 1) == 0 && (v1 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 836) |= 1u;
    v2 = *(_DWORD *)(a1 + 836);
    if ( (v2 & 2) != 0 )
    {
      sub_1803BBE3C(a1);
    }
    else if ( (v2 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 836) &= ~8u;
      DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 448));
      LOBYTE(v4) = -1;
      sub_18057D418(DisplayNode, v4);
    }
  }
}
