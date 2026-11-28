/*
 * XREFs of ?_Reset@?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x1800BC740
 * Callers:
 *     ?RuntimeClassInitialize@ViewWrapperBase@@QEAAJIPEAUIUnknown@@PEBG1PEAVViewEventDispatcher@@@Z @ 0x18011C244 (-RuntimeClassInitialize@ViewWrapperBase@@QEAAJIPEAUIUnknown@@PEBG1PEAVViewEventDispatcher@@@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1803BF9A0 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@X_NU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1800BCBD0 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V-$al.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 (__fastcall *v4)(_QWORD, __int64); // rax
  __int64 v5; // rdx
  __int64 v6; // rax

  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v3 )
  {
    v4 = **v3;
    if ( v3 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
    {
      v5 = a1;
      if ( v4 == std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy )
      {
        v6 = std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
               v3,
               a1);
LABEL_5:
        *(_QWORD *)(a1 + 24) = v6;
        return;
      }
    }
    else
    {
      v5 = 0LL;
    }
    v6 = v4(v3, v5);
    goto LABEL_5;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
}
