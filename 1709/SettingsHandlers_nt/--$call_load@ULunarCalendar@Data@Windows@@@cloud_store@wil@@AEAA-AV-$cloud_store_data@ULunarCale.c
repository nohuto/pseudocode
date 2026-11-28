/*
 * XREFs of ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1800C773C
 * Callers:
 *     _lambda_79018945e9ca2c75c5c3c1b592ac7477_::operator() @ 0x1800CA380 (_lambda_79018945e9ca2c75c5c3c1b592ac7477_--operator().c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1800C7B28 (--$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique_any_t@V-$unique_.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1800C84A8 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1800C96A4 (--0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z.c)
 *     ?cloud_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800CF160 (-cloud_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800CFA20 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 *v8; // r12
  __int64 v9; // rcx
  __int64 *v10; // rbx
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v11; // rcx
  __int64 v12; // r15
  __int64 *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rbx
  int options; // eax
  int v17; // eax
  HSTRING string[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v22; // [rsp+90h] [rbp+8h] BYREF

  string[1] = (HSTRING)-2LL;
  v22 = 0LL;
  v8 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(PSRWLOCK *)a1);
  v10 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::LunarCalendar>(v9, string);
  v11 = v22;
  v22 = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = *v10;
  v13 = *(__int64 **)(a1 + 24);
  if ( v13 )
    v14 = *v13;
  else
    v14 = 0LL;
  v15 = *v8;
  options = wil::cloud_store::cloud_cloud_store_load_options(a4);
  v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, struct Windows::Internal::Storage::Cloud::ICloudStoreData **))(v15 + 72))(
          v8,
          *(unsigned int *)(a1 + 16),
          v14,
          v12,
          a3,
          options,
          &v22);
  if ( v17 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      814LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v17);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::details::versioned_buffer::versioned_buffer((wil::details::versioned_buffer *)v20, v22);
  wil::cloud_store::unmarshal<Windows::Data::LunarCalendar>(a2, v20, a4);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v20);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v22);
  return a2;
}
