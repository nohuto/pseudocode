/*
 * XREFs of ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x18003EE14
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18003EC08 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18003ED20 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDisplayElement::_SetThemeOnControl(CDisplayElement *this, struct DirectUI::Value *a2)
{
  const unsigned __int16 *String; // rax
  __int64 v5; // rdi

  if ( *((_QWORD *)this + 27) && DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    v5 = *((_QWORD *)this + 27);
    if ( String )
      (*(void (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, String, 0LL);
    else
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v5 + 40LL))(
        v5,
        L"GenericPreviewPaneControl",
        0LL);
  }
}
