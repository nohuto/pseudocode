/*
 * XREFs of ??$?4V_lambda_1f6dc8f36ecbb1d5914c61227c4c9fcb_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_1f6dc8f36ecbb1d5914c61227c4c9fcb_@@@Z @ 0x1801362F8
 * Callers:
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVSurfaceHubPositioner@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVSurfaceHubPositioner@@@Z @ 0x180133F28 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNot_ea_180133F28.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1801364D8 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

_QWORD *__fastcall wistd::function<long (unsigned long)>::operator=<_lambda_1f6dc8f36ecbb1d5914c61227c4c9fcb_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx

  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy();
  v4 = 0LL;
  if ( a1 )
  {
    *a1 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_1f6dc8f36ecbb1d5914c61227c4c9fcb_,0>,wistd::details::function_allocator<wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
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
