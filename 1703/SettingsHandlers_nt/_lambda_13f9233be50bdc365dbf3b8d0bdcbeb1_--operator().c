/*
 * XREFs of _lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator() @ 0x180215384
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_13f9233be50bdc365dbf3b8d0bdcbeb1__&___ptr64_::Run @ 0x180218E90 (wil--details--functor_wrapper_void__lambda_13f9233be50bdc365dbf3b8d0bdcbeb1__-___ptr64_--Run.c)
 * Callees:
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801EA700 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214F20 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::operator() @ 0x180215CD0 (_lambda_b35561802bc2236a7bac32327c242e22_--operator().c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18021C638 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v7[72]; // [rsp+48h] [rbp-80h] BYREF
  void *v8; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v9[40]; // [rsp+A0h] [rbp-28h] BYREF

  v2 = lambda_b35561802bc2236a7bac32327c242e22_::operator()(a1, v6);
  v3 = *(_QWORD *)(a1 + 64);
  Windows::Data::Input::RadialControllerSettings::operator=(v3, v2);
  v4 = *(_QWORD *)(v2 + 120);
  *(_QWORD *)(v2 + 120) = 0LL;
  v5 = *(_QWORD *)(v3 + 120);
  *(_QWORD *)(v3 + 120) = v4;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_QWORD *)(v3 + 128) = *(_QWORD *)(v2 + 128);
  *(_BYTE *)(v3 + 136) = *(_BYTE *)(v2 + 136);
  *(_BYTE *)(v3 + 137) = *(_BYTE *)(v2 + 137);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v9);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tidy(&v8);
  operator delete(v8);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v7);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v6);
}
