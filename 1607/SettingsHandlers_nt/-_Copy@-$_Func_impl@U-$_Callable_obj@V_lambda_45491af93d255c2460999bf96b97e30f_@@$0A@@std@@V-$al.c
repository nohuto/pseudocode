/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_45491af93d255c2460999bf96b97e30f_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1802702C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801105D8 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_45491af93d255c2460999bf96b97e30f_,0>,std::allocator<std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x30uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_45491af93d255c2460999bf96b97e30f_,0>,std::allocator<std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>((__int64)(v2 + 1));
  }
  return v2;
}
