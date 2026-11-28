/*
 * XREFs of sub_180473050 @ 0x180473050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

void __fastcall sub_180473050(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ChildrenProp) )
  {
    if ( !*((_QWORD *)a1 + 54) )
    {
      v9 = StrToID(L"LocationBar");
      Descendent = DirectUI::Element::FindDescendent(a1, v9);
      GsDriverEntry_0((__int64)a1 + 424, Descendent);
    }
    if ( !*((_QWORD *)a1 + 56) )
    {
      v11 = StrToID(L"Content");
      v12 = DirectUI::Element::FindDescendent(a1, v11);
      GsDriverEntry_0((__int64)a1 + 440, v12);
    }
  }
  DirectUI::TouchHWNDElement::OnPropertyChanged(a1, a2, a3, a4, a5);
}
