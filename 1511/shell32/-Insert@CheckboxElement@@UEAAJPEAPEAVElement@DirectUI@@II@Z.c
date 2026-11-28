/*
 * XREFs of ?Insert@CheckboxElement@@UEAAJPEAPEAVElement@DirectUI@@II@Z @ 0x18046F160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CheckboxElement::Insert(
        CheckboxElement *this,
        struct DirectUI::Element **a2,
        unsigned int a3,
        unsigned int a4)
{
  __int16 v8; // bx
  __int16 v9; // bx

  if ( a3 == 1
    && ((v8 = StrToID(L"CBE_Glyph"), DirectUI::Element::GetID(*a2) == v8)
     || (v9 = StrToID(L"CBE_Content"), DirectUI::Element::GetID(*a2) == v9)) )
  {
    return DirectUI::Element::Insert(this, a2, 1u, a4);
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element **, _QWORD))(**((_QWORD **)this + 29) + 128LL))(
             *((_QWORD *)this + 29),
             a2,
             a3);
  }
}
