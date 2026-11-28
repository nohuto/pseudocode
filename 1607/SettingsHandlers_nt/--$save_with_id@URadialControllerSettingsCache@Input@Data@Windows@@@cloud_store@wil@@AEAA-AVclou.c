/*
 * XREFs of ??$save_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261338
 * Callers:
 *     _lambda_a5444def3f71658a4479e82f298a149f_::operator() @ 0x18026906C (_lambda_a5444def3f71658a4479e82f298a149f_--operator().c)
 * Callees:
 *     ??$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x18025F8A4 (--$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr.c)
 *     ??0versioned_buffer@details@wil@@QEAA@AEBV012@@Z @ 0x1802662EC (--0versioned_buffer@details@wil@@QEAA@AEBV012@@Z.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@_K@Z @ 0x180266320 (--0versioned_buffer@details@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@_K@Z.c)
 *     ?Stop@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026ED74 (-Stop@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x18026F8F0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18026F8F0.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180273E94 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180273E94.c)
 *     ?save_marshaled@cloud_store@wil@@AEAA?AVcloud_store_save_result@2@PEAUHSTRING__@@AEBVversioned_buffer@details@2@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1802794C4 (-save_marshaled@cloud_store@wil@@AEAA-AVcloud_store_save_result@2@PEAUHSTRING__@@AEBVversioned_b.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::save_with_id<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct Windows::Storage::Streams::IBuffer **v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  void *v16[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-20h]
  _BYTE v19[24]; // [rsp+58h] [rbp-18h] BYREF
  char v20; // [rsp+98h] [rbp+28h] BYREF

  wil::details::versioned_buffer::versioned_buffer(
    (wil::details::versioned_buffer *)&v17,
    (const struct wil::details::versioned_buffer *)(a3 + 16));
  if ( !v17 )
  {
    v16[1] = 0LL;
    v16[0] = (void *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode(
                       v10,
                       v9);
    v11 = (struct Windows::Storage::Streams::IBuffer **)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettingsCache>(
                                                          a1,
                                                          (__int64)&v20,
                                                          (__int64)v16);
    v12 = (__int64 *)wil::details::versioned_buffer::versioned_buffer((wil::details::versioned_buffer *)v19, *v11, v18);
    v13 = *v12;
    *v12 = 0LL;
    v17 = v13;
    v18 = v12[1];
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v19);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v20);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(v16);
    operator delete(v16[0]);
  }
  v14 = (_QWORD *)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettingsCache>(a1, (__int64)&v20, a3);
  wil::cloud_store::save_marshaled(a1, a2, a4, &v17, *v14);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v20);
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a5);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v17);
  return a2;
}
