/*
 * XREFs of ??$?4V_lambda_c600a81deab10b294bf8caeba2e2671b_@@@?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_c600a81deab10b294bf8caeba2e2671b_@@@Z @ 0x18040B7AC
 * Callers:
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x18040B860 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@U_Nil@wistd@@U45@U45@U45@U45@U45@@wistd@@IEAAXXZ @ 0x1804179D4 (-_Tidy@-$_Func_class@JPEAU-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience.c)
 */

_QWORD *__fastcall wistd::function<long (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::operator=<_lambda_c600a81deab10b294bf8caeba2e2671b_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rdi

  wistd::_Func_class<long,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy();
  v4 = 0LL;
  if ( a1 )
  {
    *a1 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_c600a81deab10b294bf8caeba2e2671b_,0>,wistd::details::function_allocator<wistd::_Func_class<long,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    a1[1] = 0LL;
    if ( a1 + 1 != a2 )
    {
      a1[1] = *a2;
      *a2 = 0LL;
    }
    v5 = a2 + 1;
    a1[2] = 0LL;
    if ( a1 + 2 != v5 )
    {
      a1[2] = *v5;
      *v5 = 0LL;
    }
    v4 = a1;
  }
  a1[12] = v4;
  return a1;
}
