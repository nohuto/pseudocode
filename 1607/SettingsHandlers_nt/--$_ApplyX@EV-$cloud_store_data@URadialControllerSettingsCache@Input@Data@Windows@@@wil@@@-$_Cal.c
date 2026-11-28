/*
 * XREFs of ??$_ApplyX@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@?$_Callable_obj@V_lambda_45491af93d255c2460999bf96b97e30f_@@$0A@@std@@QEAAE$$QEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18025A804
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_45491af93d255c2460999bf96b97e30f_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAE$$QEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x180270D80 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_45491af93d255c2460999bf96b97e30f_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264F40 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267598 (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x18026F8F0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18026F8F0.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall std::_Callable_obj<_lambda_45491af93d255c2460999bf96b97e30f_,0>::_ApplyX<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+38h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-40h]
  char v15; // [rsp+48h] [rbp-38h]
  char v16; // [rsp+49h] [rbp-37h]
  _BYTE v17[48]; // [rsp+50h] [rbp-30h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v4 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode(
         a1,
         a2);
  v11 = *a2;
  *a2 = v4;
  v5 = v12;
  v12 = a2[1];
  a2[1] = v5;
  v6 = a2[2];
  a2[2] = 0LL;
  v13 = v6;
  v14 = a2[3];
  v15 = *((_BYTE *)a2 + 32);
  v16 = *((_BYTE *)a2 + 33);
  v7 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
         v17,
         &v11);
  v8 = v7;
  v9 = *(_QWORD *)(a1 + 24);
  if ( !v9 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, v7);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(v8);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(&v11);
  return 0;
}
