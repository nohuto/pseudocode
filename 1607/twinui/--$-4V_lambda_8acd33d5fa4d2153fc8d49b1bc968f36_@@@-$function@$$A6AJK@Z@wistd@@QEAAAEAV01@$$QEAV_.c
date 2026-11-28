/*
 * XREFs of ??$?4V_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_@@@Z @ 0x180136358
 * Callers:
 *     ??$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z @ 0x18013420C (--$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1801364D8 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

_QWORD *__fastcall wistd::function<long (unsigned long)>::operator=<_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx

  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy();
  v4 = 0LL;
  if ( a1 )
  {
    *a1 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_,0>,wistd::details::function_allocator<wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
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
