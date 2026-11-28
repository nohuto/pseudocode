/*
 * XREFs of ?_Reset@?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@IEAAXAEBV12@@Z @ 0x1803D079C
 * Callers:
 *     ??$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@W4cloud_store_change_types@1@V?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@3@@Z @ 0x1803BCDBC (--$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$unique_ptr.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAV_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x1803BE1E0 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V-$alloca.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x1803BF964 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CFF40 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V-$al.c)
 *     ??$?0V_lambda_539c63bad31b037bc274e99425a04f45_@@@?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_539c63bad31b037bc274e99425a04f45_@@@Z @ 0x18040B66C (--$-0V_lambda_539c63bad31b037bc274e99425a04f45_@@@-$CTaskWrapper@V_lambda_539c63bad31b037bc274e9.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 v4; // rdx

  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v3 )
  {
    if ( v3 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v4 = a1;
    else
      v4 = 0LL;
    *(_QWORD *)(a1 + 24) = (**v3)(v3, v4);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
