/*
 * XREFs of sub_180474114 @ 0x180474114
 * Callers:
 *     sub_180473ED0 @ 0x180473ED0 (sub_180473ED0.c)
 *     ?_Mtx_delete@threads@stdext@@YAXPEAX@Z_0 @ 0x180473F60 (-_Mtx_delete@threads@stdext@@YAXPEAX@Z_0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180474114(DirectUI::Element *a1)
{
  struct HGADGET__ *DisplayNode; // rax
  HWND v3; // rax
  struct HGADGET__ *v4; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  InvalidateGadget(DisplayNode);
  v3 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 360LL))(a1);
  InvalidateRect(v3, 0LL, 1);
  v4 = DirectUI::Element::GetDisplayNode(a1);
  return InvalidateLayeredDescendants(v4);
}
