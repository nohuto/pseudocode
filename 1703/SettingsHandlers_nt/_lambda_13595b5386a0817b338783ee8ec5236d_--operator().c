/*
 * XREFs of _lambda_13595b5386a0817b338783ee8ec5236d_::operator() @ 0x1802152D0
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_13595b5386a0817b338783ee8ec5236d__&___ptr64_::Run @ 0x180218E70 (wil--details--functor_wrapper_void__lambda_13595b5386a0817b338783ee8ec5236d__-___ptr64_--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x18020CCF0 (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_trai.c)
 *     _lambda_77c3dcf0214c5ddefe9136b49f973631_::operator() @ 0x18021589C (_lambda_77c3dcf0214c5ddefe9136b49f973631_--operator().c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18021C61C (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18021C6F0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_13595b5386a0817b338783ee8ec5236d_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rcx
  void *v7[2]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+60h] [rbp+8h]

  v2 = lambda_77c3dcf0214c5ddefe9136b49f973631_::operator()(a1, v7);
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != v2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::clear(v3);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Copy<std::integral_constant<bool,0>>(
      (__int64 *)v3,
      (_QWORD *)v2,
      v9,
      v4);
  }
  v5 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0LL;
  v6 = *(_QWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = v5;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(v2 + 24);
  *(_BYTE *)(v3 + 32) = *(_BYTE *)(v2 + 32);
  *(_BYTE *)(v3 + 33) = *(_BYTE *)(v2 + 33);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v8);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(v7);
  operator delete(v7[0]);
}
