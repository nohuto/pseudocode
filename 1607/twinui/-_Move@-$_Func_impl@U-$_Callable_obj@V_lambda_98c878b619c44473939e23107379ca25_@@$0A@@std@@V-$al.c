/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_98c878b619c44473939e23107379ca25_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CFE90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1803BF8E4 (--0-$function@$$A6AXW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerSett.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_98c878b619c44473939e23107379ca25_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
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
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_98c878b619c44473939e23107379ca25_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    std::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>(
      (__int64)(v2 + 1),
      a1 + 8);
  }
  return v2;
}
