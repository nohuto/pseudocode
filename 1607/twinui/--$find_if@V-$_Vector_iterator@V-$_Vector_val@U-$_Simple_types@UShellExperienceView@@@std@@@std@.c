/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@V_lambda_5a3103284d8da618b14374d88746bb1a_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0V_lambda_5a3103284d8da618b14374d88746bb1a_@@@Z @ 0x1800C9710
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801182B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

HSTRING *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,_lambda_5a3103284d8da618b14374d88746bb1a_>(
        HSTRING *a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING **a4)
{
  HSTRING i; // rdi
  Microsoft::WRL::Wrappers::Details *v8; // rcx
  HSTRING *result; // rax

  for ( i = a2; i != a3; i += 6 )
  {
    v8 = (Microsoft::WRL::Wrappers::Details *)*((_QWORD *)i + 1);
    if ( v8 && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v8, **a4, a3) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
