/*
 * XREFs of ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@U_Nil@2@U42@U42@U42@U42@U42@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAU_SYSTEMTIME@@@Z @ 0x180279330
 * Callers:
 *     ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180279AAC (-Parse@UDPMacro@CHX_MTF_DS@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<std::wstring,_SYSTEMTIME *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 16LL))(v4, a2, &v6);
  return a2;
}
