/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180270780
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_ @ 0x180262F70 (_lambda_edf0f563334cb2f96c743ded25f1f789_--_lambda_edf0f563334cb2f96c743ded25f1f789_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x170uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_(
      (__int64)(v2 + 1),
      (__int64 *)(a1 + 8));
  }
  return v2;
}
