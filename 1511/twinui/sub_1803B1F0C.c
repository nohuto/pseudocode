/*
 * XREFs of sub_1803B1F0C @ 0x1803B1F0C
 * Callers:
 *     sub_1803B1820 @ 0x1803B1820 (sub_1803B1820.c)
 *     GsDriverEntry @ 0x1803B19B0 (GsDriverEntry.c)
 *     sub_1803B26D0 @ 0x1803B26D0 (sub_1803B26D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803B1F0C(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *v5; // rax
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v9; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 536);
  if ( v2 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v2);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Remove((DirectUI::Element *)a1, *(struct DirectUI::Element **)(a1 + 536));
    DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 536), 1);
    *(_QWORD *)(a1 + 536) = 0LL;
  }
  v4 = *(DirectUI::Element **)(a1 + 528);
  if ( v4 )
  {
    v5 = DirectUI::Element::GetDisplayNode(v4);
    ReleaseLayeredRef(v5);
    DirectUI::Element::Remove((DirectUI::Element *)a1, *(struct DirectUI::Element **)(a1 + 528));
    DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 528), 1);
    *(_QWORD *)(a1 + 528) = 0LL;
  }
  if ( *(_DWORD *)(a1 + 520) )
  {
    *(_DWORD *)(a1 + 520) = 0;
    v6 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    AdjustClipInsideRef(v6, 0LL);
    v7 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    ReleaseLayeredRef(v7);
    v9 = off_18075D838;
    DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v8, 1, 0);
  }
}
