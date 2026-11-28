/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_2a9ec1227e75fa95e1382beb3d98b349_@@$0A@@std@@V?$allocator@V?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKU_Nil@2@U32@U32@U32@@std@@@2@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@JAEAKU_Nil@2@U52@U52@U52@@std@@UEAAPEAV?$_Func_base@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKU_Nil@2@U32@U32@U32@@2@PEAX@Z @ 0x1800C0CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_2a9ec1227e75fa95e1382beb3d98b349_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        char *a2)
{
  if ( !a2 )
  {
    a2 = (char *)operator new(0x20uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *(_QWORD *)a2 = &std::_Func_impl<std::_Callable_obj<_lambda_2a9ec1227e75fa95e1382beb3d98b349_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return a2;
}
