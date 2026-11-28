/*
 * XREFs of ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x180210CBC
 * Callers:
 *     _lambda_77c3dcf0214c5ddefe9136b49f973631_::operator() @ 0x18021589C (_lambda_77c3dcf0214c5ddefe9136b49f973631_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1800E32B8 (--0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z.c)
 *     ?cloud_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800EE310 (-cloud_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800EF60C (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1802114F4 (--$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1802125F8 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v7; // rsi
  __int64 *Ptr; // r13
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v14; // rcx
  __int64 v15; // r12
  __int64 *v16; // rax
  __int64 v17; // rbx
  int options; // eax
  int v19; // eax
  HSTRING string[2]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v22[24]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v24; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+48h]
  __int64 v26; // [rsp+C0h] [rbp+50h]

  v26 = a3;
  v25 = a2;
  string[1] = (HSTRING)-2LL;
  v7 = 0LL;
  v24 = 0LL;
  Ptr = (__int64 *)wil::details::shared_cloud_store_state::get_cloud_store(*(RTL_SRWLOCK **)a1)->Ptr;
  v11 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettingsCache>(v9, string);
  v14 = v24;
  v24 = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *))(*(_QWORD *)v14 + 16LL))(v14);
  v15 = *v11;
  v16 = *(__int64 **)(a1 + 24);
  if ( v16 )
    v7 = *v16;
  v17 = *Ptr;
  options = wil::cloud_store::cloud_cloud_store_load_options(a4, v10, v12, v13);
  v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, struct Windows::Internal::Storage::Cloud::ICloudStoreData **))(v17 + 48))(
          Ptr,
          *(unsigned int *)(a1 + 16),
          v7,
          v15,
          v26,
          options,
          &v24);
  if ( v19 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      730LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v19);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::details::versioned_buffer::versioned_buffer((wil::details::versioned_buffer *)v22, v24);
  wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(a2, v22, a4);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v22);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v24);
  return a2;
}
