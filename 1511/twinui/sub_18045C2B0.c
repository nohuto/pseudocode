/*
 * XREFs of sub_18045C2B0 @ 0x18045C2B0
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18045111C @ 0x18045111C (sub_18045111C.c)
 *     sub_18047378C @ 0x18047378C (sub_18047378C.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_18045C2B0(_QWORD *a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax

  v1 = (DirectUI::Element *)a1[70];
  v3 = StrToID(L"ViewContainer");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = sub_18045111C((__int64)Descendent);
  sub_1804A20A8(a1 + 90, v5);
  if ( !a1[91] )
    return 2147549183LL;
  sub_180008184(a1 + 83);
  return sub_18047378C(a1[91], a1 + 83);
}
