/*
 * XREFs of sub_180350410 @ 0x180350410
 * Callers:
 *     sub_180330880 @ 0x180330880 (sub_180330880.c)
 * Callees:
 *     sub_18035026C @ 0x18035026C (sub_18035026C.c)
 */

__int64 __fastcall sub_180350410(__int64 a1, int a2)
{
  _DWORD *v2; // rdi
  DirectUI::Element *v4; // rbx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = (_DWORD *)(a1 + 24);
  if ( (int)sub_18035026C(a1 + 24, (__int64)&v9) >= 0 )
  {
    v4 = (DirectUI::Element *)(a1 - 192);
    DisplayNode = DirectUI::Element::GetDisplayNode(v4);
    ReleaseLayeredRef(DisplayNode);
    if ( !*v2 )
    {
      v6 = DirectUI::Element::GetDisplayNode(v4);
      SetGadgetFlags(v6, 1LL, 1LL);
    }
    v7 = DirectUI::Element::GetDisplayNode(v4);
    InvalidateGadget(v7);
  }
  return 0LL;
}
