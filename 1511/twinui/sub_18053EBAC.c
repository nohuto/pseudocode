/*
 * XREFs of sub_18053EBAC @ 0x18053EBAC
 * Callers:
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

int __fastcall sub_18053EBAC(__int64 a1, DirectUI::Element *a2, char a3)
{
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 76) )
  {
    *(_QWORD *)(a1 + 112) = a2;
  }
  else
  {
    v6 = 0LL;
    *(_DWORD *)(a1 + 104) = DirectUI::Element::GetExtent(a2, &v6)->cx;
    sub_18021A9A4(&v6);
  }
  return DirectUI::Element::SetLayoutPos(a2, a3 != 0 ? 2 : -3);
}
