/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1802703B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0 @ 0x180262D3C (_lambda_6443db940031a6dcd2367cfa638f1713_--_lambda_6443db940031a6dcd2367cfa638f1713__0.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_6443db940031a6dcd2367cfa638f1713_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x1F8uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_base<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_6443db940031a6dcd2367cfa638f1713_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0(v2 + 1, (__int64 *)(a1 + 8));
  }
  return v2;
}
