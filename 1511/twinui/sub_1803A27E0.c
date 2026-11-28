/*
 * XREFs of sub_1803A27E0 @ 0x1803A27E0
 * Callers:
 *     sub_1803A10D0 @ 0x1803A10D0 (sub_1803A10D0.c)
 *     sub_1803A1140 @ 0x1803A1140 (sub_1803A1140.c)
 *     sub_1803A1620 @ 0x1803A1620 (sub_1803A1620.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1803A27E0(DirectUI::Element *a1, char a2)
{
  unsigned int v3; // eax
  int result; // eax
  struct HGADGET__ *v5; // rax
  __int64 v6; // rdx
  struct HGADGET__ *v7; // rax
  struct HGADGET__ *DisplayNode; // rax

  if ( a2 && *((_BYTE *)a1 + 497) )
  {
    v3 = sub_180140BA4(0x12u);
    DirectUI::Element::SetBackgroundColor(a1, v3);
    (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)a1 + 456LL))(a1, 0LL);
LABEL_7:
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    return InvalidateGadget(DisplayNode);
  }
  result = DirectUI::Element::SetBackgroundColor(a1, 0);
  if ( !*((_BYTE *)a1 + 496) )
  {
    v5 = DirectUI::Element::GetDisplayNode(a1);
    result = GetGadgetFlags(v5);
    if ( (result & 1) == 0 )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(DirectUI::Element *, __int64))(*(_QWORD *)a1 + 456LL))(a1, v6);
      v7 = DirectUI::Element::GetDisplayNode(a1);
      SetGadgetFlags(v7, 128LL, 128LL);
      goto LABEL_7;
    }
  }
  return result;
}
