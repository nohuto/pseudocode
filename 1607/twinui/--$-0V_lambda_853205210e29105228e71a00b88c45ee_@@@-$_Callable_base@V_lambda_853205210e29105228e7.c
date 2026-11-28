/*
 * XREFs of ??$?0V_lambda_853205210e29105228e71a00b88c45ee_@@@?$_Callable_base@V_lambda_853205210e29105228e71a00b88c45ee_@@$0A@@wistd@@QEAA@$$QEAV_lambda_853205210e29105228e71a00b88c45ee_@@@Z @ 0x18051C658
 * Callers:
 *     ??$?0V_lambda_853205210e29105228e71a00b88c45ee_@@@?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_853205210e29105228e71a00b88c45ee_@@@Z @ 0x18051C624 (--$-0V_lambda_853205210e29105228e71a00b88c45ee_@@@-$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_.c)
 *     ??$?0V_lambda_9a741f361b152f0730e646a11aa70f05_@@@?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_9a741f361b152f0730e646a11aa70f05_@@@Z @ 0x18051C684 (--$-0V_lambda_9a741f361b152f0730e646a11aa70f05_@@@-$function@$$A6AXXZ@wistd@@QEAA@$$QEAV_lambda_.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_853205210e29105228e71a00b88c45ee_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAV?$_Func_base@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x18051D400 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_853205210e29105228e71a00b88c45ee_@@$0A@@wistd@@V-$.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_9a741f361b152f0730e646a11aa70f05_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAV?$_Func_base@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x18051D440 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_9a741f361b152f0730e646a11aa70f05_@@$0A@@wistd@@V-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::_Callable_base<_lambda_853205210e29105228e71a00b88c45ee_,0>::_Callable_base<_lambda_853205210e29105228e71a00b88c45ee_,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdx

  *a1 = *a2;
  v2 = a2 + 1;
  a1[1] = 0LL;
  if ( a1 + 1 != v2 )
  {
    a1[1] = *v2;
    *v2 = 0LL;
  }
  return a1;
}
