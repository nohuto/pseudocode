/*
 * XREFs of ??$?4V_lambda_b71964938baf69e0f4ea791171c7f1ee_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_b71964938baf69e0f4ea791171c7f1ee_@@@Z @ 0x1801360B8
 * Callers:
 *     ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x180133CD4 (--$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDes.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1801364D8 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

_QWORD *__fastcall wistd::function<long (unsigned long)>::operator=<_lambda_b71964938baf69e0f4ea791171c7f1ee_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx

  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy();
  v4 = 0LL;
  if ( a1 )
  {
    *a1 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_b71964938baf69e0f4ea791171c7f1ee_,0>,wistd::details::function_allocator<wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    a1[1] = 0LL;
    if ( a1 + 1 != a2 )
    {
      a1[1] = *a2;
      *a2 = 0LL;
    }
    v4 = a1;
    a1[2] = a2[1];
  }
  a1[12] = v4;
  return a1;
}
