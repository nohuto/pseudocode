/*
 * XREFs of _lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d_ @ 0x1803BDC08
 * Callers:
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CFD50 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x1800BC794 (-_Tidy@-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1803BF8E4 (--0-$function@$$A6AXW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerSett.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 *v6; // r8
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx

  std::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>(
    a1,
    a2);
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 + 32 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1 + 32);
      std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(a2 + 32, v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  v6 = (__int64 *)(a2 + 72);
  v7 = (__int64 *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( a1 + 72 != a2 + 72 )
  {
    v8 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 80) = v8;
    v9 = *v7;
    *v7 = *v6;
    *v6 = v9;
  }
  return a1;
}
