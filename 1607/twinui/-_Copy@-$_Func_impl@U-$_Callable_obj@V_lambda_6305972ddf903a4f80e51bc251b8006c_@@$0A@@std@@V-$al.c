/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_6305972ddf903a4f80e51bc251b8006c_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@@2@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@5@U_Nil@2@U72@U72@U72@U72@@std@@UEAAPEAV?$_Func_base@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@2@PEAX@Z @ 0x1803CFCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 */

char *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_6305972ddf903a4f80e51bc251b8006c_,0>,std::allocator<std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        char *a2)
{
  if ( !a2 )
  {
    a2 = (char *)operator new(0x20uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *(_QWORD *)a2 = &std::_Func_impl<std::_Callable_obj<_lambda_6305972ddf903a4f80e51bc251b8006c_,0>,std::allocator<std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return a2;
}
