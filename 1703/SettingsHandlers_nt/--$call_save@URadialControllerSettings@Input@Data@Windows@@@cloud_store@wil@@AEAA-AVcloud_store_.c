/*
 * XREFs of ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x180210E3C
 * Callers:
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::operator() @ 0x180215DBC (_lambda_d326535aef8468f9630375a8d225ac0b_--operator().c)
 * Callees:
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800E2EA4 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?cloud_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800EE348 (-cloud_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800EF60C (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801EA700 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x180211378 (--$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique.c)
 *     ??$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x180211C8C (--$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr_t@UI.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x180213BD8 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18021C638 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180246BC4 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // rcx
  HSTRING v10; // rdi
  HSTRING v11; // r14
  __int64 v12; // r12
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 *v17; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v20; // rcx
  __int64 v21; // r13
  __int64 *v22; // rax
  __int64 v23; // rbx
  int v24; // eax
  int v25; // eax
  HSTRING string[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  HSTRING v29; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  _BYTE v33[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v34[72]; // [rsp+C8h] [rbp-40h] BYREF
  void *v35; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v37; // [rsp+168h] [rbp+60h] BYREF
  __int64 *Ptr; // [rsp+178h] [rbp+70h] BYREF
  __int64 v39; // [rsp+180h] [rbp+78h]

  v39 = a4;
  v32 = -2LL;
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v29, *(_QWORD *)(a3 + 120));
  v10 = *(HSTRING *)(a3 + 128);
  v30 = v10;
  v11 = v29;
  v12 = 0LL;
  if ( !v29 )
  {
    Windows::Data::Input::RadialControllerSettings::RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v33);
    v14 = (_QWORD *)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettings>(v13, &Ptr, v33);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(string, *v14);
    string[1] = v10;
    v11 = string[0];
    string[0] = 0LL;
    v29 = v11;
    v30 = v10;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(string);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&Ptr);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tidy(&v35);
    operator delete(v35);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v34);
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v33);
  }
  wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettings>(v9, &v28, a3);
  v37 = 0LL;
  Ptr = (__int64 *)wil::details::shared_cloud_store_state::get_cloud_store(*(RTL_SRWLOCK **)a1)->Ptr;
  v17 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettings>(v15, string);
  v20 = v37;
  v37 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = v28;
  v31 = *v17;
  v22 = *(__int64 **)(a1 + 24);
  if ( v22 )
    v12 = *v22;
  v23 = *Ptr;
  v24 = wil::cloud_store::cloud_cloud_store_save_options(a6, v16, v18, v19);
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, HSTRING, HSTRING, __int64, __int64, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(v23 + 56))(
          Ptr,
          *(unsigned int *)(a1 + 16),
          v12,
          v31,
          v39,
          v24,
          v10,
          v11,
          a5,
          v21,
          &v37);
  if ( v25 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      782LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v37);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v37);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v28);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v29);
  return a2;
}
