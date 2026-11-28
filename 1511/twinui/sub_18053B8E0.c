/*
 * XREFs of sub_18053B8E0 @ 0x18053B8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 */

void __fastcall sub_18053B8E0(
        DirectUI::TouchHWNDElement *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rcx

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
  {
    v9 = *((_QWORD *)a1 + 52);
    if ( v9 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v9 + 32) + 76LL) )
        sub_18053B9A4(v9, 0xFFFFFFFFLL);
    }
  }
  DirectUI::TouchHWNDElement::OnPropertyChanged(a1, a2, a3, a4, a5);
}
