/*
 * XREFs of sub_1802AD8B8 @ 0x1802AD8B8
 * Callers:
 *     sub_1802AD970 @ 0x1802AD970 (sub_1802AD970.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 */

void __fastcall sub_1802AD8B8(__int64 a1)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v7; // rcx

  *(_QWORD *)a1 = off_18066C830;
  v2 = (struct DirectUI::IElementListener *)(a1 + 16);
  v3 = *(DirectUI::Element **)(a1 + 72);
  *(_QWORD *)v2 = off_18066C800;
  if ( v3 )
    DirectUI::Element::RemoveListener(v3, v2);
  v4 = *(DirectUI::Element **)(a1 + 80);
  if ( v4 )
    DirectUI::Element::RemoveListener(v4, v2);
  v5 = *(DirectUI::Element **)(a1 + 48);
  if ( v5 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 48), 1);
  }
  v7 = *(DirectUI::NativeHWNDHost **)(a1 + 56);
  if ( v7 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v7);
  sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( *(int *)(a1 + 24) >= 0 )
  {
    sub_18005810C(&stru_18075D520);
    *(_DWORD *)(a1 + 24) = -2147024875;
  }
}
