/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CFF40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Reset@?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@IEAAXAEBV12@@Z @ 0x1803D079C (-_Reset@-$_Func_class@XW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerS.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_e0b623a606acfd10554dbddbb0c1a7da_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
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
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_e0b623a606acfd10554dbddbb0c1a7da_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v2[4] = 0LL;
    std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
      v2 + 1,
      a1 + 8);
  }
  return v2;
}
