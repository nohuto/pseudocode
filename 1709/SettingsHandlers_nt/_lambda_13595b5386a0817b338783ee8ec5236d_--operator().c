/*
 * XREFs of _lambda_13595b5386a0817b338783ee8ec5236d_::operator() @ 0x1801D3460
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_13595b5386a0817b338783ee8ec5236d__&___ptr64_::Run @ 0x1801D6990 (wil--details--functor_wrapper_void__lambda_13595b5386a0817b338783ee8ec5236d__-___ptr64_--Run.c)
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800C95A4 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x1801CBE60 (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_trai.c)
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1801CF984 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9DE4 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801D9EB8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_13595b5386a0817b338783ee8ec5236d_::operator()(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  void *v10[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-18h] BYREF
  char v12; // [rsp+48h] [rbp-8h]
  char v13; // [rsp+49h] [rbp-7h]
  char v14; // [rsp+60h] [rbp+10h] BYREF

  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v14);
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0LL;
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettingsCache>(
    a1,
    (__int64)v10,
    v3,
    *(_DWORD *)(a1 + 56));
  RoUninitialize(v5, v4);
  v6 = *(_QWORD *)(a1 + 64);
  if ( (void **)v6 != v10 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::clear(v6);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Copy<std::integral_constant<bool,0>>(
      (__int64 *)v6,
      v10,
      v14,
      v7);
  }
  v8 = v11[0];
  v11[0] = 0LL;
  v9 = *(_QWORD *)(v6 + 16);
  *(_QWORD *)(v6 + 16) = v8;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *(_QWORD *)(v6 + 24) = v11[1];
  *(_BYTE *)(v6 + 32) = v12;
  *(_BYTE *)(v6 + 33) = v13;
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v11);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(v10);
  operator delete(v10[0]);
}
