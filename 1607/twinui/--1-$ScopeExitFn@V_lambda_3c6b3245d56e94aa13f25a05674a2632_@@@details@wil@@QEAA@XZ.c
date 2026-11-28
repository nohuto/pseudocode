/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_3c6b3245d56e94aa13f25a05674a2632_@@@details@wil@@QEAA@XZ @ 0x1802BBA50
 * Callers:
 *     _SmartCookie::Unregister_::_1_::dtor$0 @ 0x1802BCF7D (_SmartCookie--Unregister_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1801364D8 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_3c6b3245d56e94aa13f25a05674a2632_>::~ScopeExitFn<_lambda_3c6b3245d56e94aa13f25a05674a2632_>(
        _BYTE *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    *(_DWORD *)(*(_QWORD *)a1 + 104LL) = 0;
    v2 = *(_QWORD *)a1;
    result = wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
               *(_QWORD *)a1,
               a2);
    *(_QWORD *)(v2 + 96) = 0LL;
  }
  return result;
}
