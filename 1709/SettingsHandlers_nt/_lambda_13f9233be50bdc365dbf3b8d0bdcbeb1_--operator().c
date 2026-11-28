/*
 * XREFs of _lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator() @ 0x1801D3548
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_13f9233be50bdc365dbf3b8d0bdcbeb1__&___ptr64_::Run @ 0x1801D69B0 (wil--details--functor_wrapper_void__lambda_13f9233be50bdc365dbf3b8d0bdcbeb1__-___ptr64_--Run.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800C95A4 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801BE4A8 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1801CF814 (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D30AC (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9E00 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator()(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  _BYTE v9[32]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v10[72]; // [rsp+50h] [rbp-21h] BYREF
  void *v11; // [rsp+98h] [rbp+27h] BYREF
  __int64 v12[2]; // [rsp+A8h] [rbp+37h] BYREF
  char v13; // [rsp+B8h] [rbp+47h]
  char v14; // [rsp+B9h] [rbp+48h]
  char v15; // [rsp+D8h] [rbp+67h] BYREF

  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v15);
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0LL;
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettings>(a1, (__int64)v9, v3, *(_DWORD *)(a1 + 56));
  RoUninitialize(v5, v4);
  v6 = *(_QWORD *)(a1 + 64);
  Windows::Data::Input::RadialControllerSettings::operator=(v6, (__int64)v9);
  v7 = v12[0];
  v12[0] = 0LL;
  v8 = *(_QWORD *)(v6 + 120);
  *(_QWORD *)(v6 + 120) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  *(_QWORD *)(v6 + 128) = v12[1];
  *(_BYTE *)(v6 + 136) = v13;
  *(_BYTE *)(v6 + 137) = v14;
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v12);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tidy(&v11);
  operator delete(v11);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v10);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v9);
}
