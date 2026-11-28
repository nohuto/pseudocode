/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@std@@V_lambda_539bedbc07e2bd6d9c6ef58cf829e124_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@0@V10@0V_lambda_539bedbc07e2bd6d9c6ef58cf829e124_@@@Z @ 0x1800C96A4
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801182B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

HSTRING *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener>>>,_lambda_539bedbc07e2bd6d9c6ef58cf829e124_>(
        HSTRING *a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING *a4)
{
  HSTRING i; // rdi
  HSTRING *result; // rax

  for ( i = a2; i != a3; i += 10 )
  {
    if ( *((_BYTE *)i + 32)
      && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          *(Microsoft::WRL::Wrappers::Details **)(*((_QWORD *)i + 1) + 8LL),
                          *a4,
                          a3) )
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
