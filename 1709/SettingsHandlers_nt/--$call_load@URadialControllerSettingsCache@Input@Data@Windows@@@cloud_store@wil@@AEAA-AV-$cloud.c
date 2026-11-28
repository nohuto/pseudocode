/*
 * XREFs of ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1801CF984
 * Callers:
 *     _lambda_13595b5386a0817b338783ee8ec5236d_::operator() @ 0x1801D3460 (_lambda_13595b5386a0817b338783ee8ec5236d_--operator().c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1800C96A4 (--0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z.c)
 *     ?cloud_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800CF160 (-cloud_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800CFA20 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1801D010C (--$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1801D1280 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v14; // rcx
  __int64 v15; // r15
  __int64 *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rbx
  int options; // eax
  int v20; // eax
  HSTRING string[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v25; // [rsp+90h] [rbp+8h] BYREF

  string[1] = (HSTRING)-2LL;
  v25 = 0LL;
  v8 = (__int64 *)*wil::details::shared_cloud_store_state::get_cloud_store(*(PSRWLOCK *)a1);
  v11 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettingsCache>(v9, string);
  v14 = v25;
  v25 = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *))(*(_QWORD *)v14 + 16LL))(v14);
  v15 = *v11;
  v16 = *(__int64 **)(a1 + 24);
  if ( v16 )
    v17 = *v16;
  else
    v17 = 0LL;
  v18 = *v8;
  options = wil::cloud_store::cloud_cloud_store_load_options(a4, v10, v12, v13);
  v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, struct Windows::Internal::Storage::Cloud::ICloudStoreData **))(v18 + 72))(
          v8,
          *(unsigned int *)(a1 + 16),
          v17,
          v15,
          a3,
          options,
          &v25);
  if ( v20 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      814LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v20);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::details::versioned_buffer::versioned_buffer((wil::details::versioned_buffer *)v23, v25);
  wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(a2, v23, a4);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v23);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v25);
  return a2;
}
