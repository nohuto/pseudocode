/*
 * XREFs of ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1800DCBE4
 * Callers:
 *     _lambda_bb968f40b70d82cf9db76eebddba9974_::operator() @ 0x1800E53E4 (_lambda_bb968f40b70d82cf9db76eebddba9974_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1800DD35C (--$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique_any_t@V-$unique_.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1800DFDE8 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1800E32B8 (--0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z.c)
 *     ?cloud_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800EE310 (-cloud_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800EF60C (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v7; // rsi
  __int64 *v8; // r13
  __int64 v9; // rcx
  __int64 *v10; // rbx
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v11; // rcx
  __int64 v12; // r12
  __int64 *v13; // rax
  __int64 v14; // rbx
  int options; // eax
  int v16; // eax
  HSTRING string[2]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v21; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h]
  __int64 v23; // [rsp+C0h] [rbp+50h]

  v23 = a3;
  v22 = a2;
  string[1] = (HSTRING)-2LL;
  v7 = 0LL;
  v21 = 0LL;
  v8 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v10 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::LunarCalendar>(v9, string);
  v11 = v21;
  v21 = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = *v10;
  v13 = *(__int64 **)(a1 + 24);
  if ( v13 )
    v7 = *v13;
  v14 = *v8;
  options = wil::cloud_store::cloud_cloud_store_load_options(a4);
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, struct Windows::Internal::Storage::Cloud::ICloudStoreData **))(v14 + 48))(
          v8,
          *(unsigned int *)(a1 + 16),
          v7,
          v12,
          v23,
          options,
          &v21);
  if ( v16 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      730LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v16);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::details::versioned_buffer::versioned_buffer((wil::details::versioned_buffer *)v19, v21);
  wil::cloud_store::unmarshal<Windows::Data::LunarCalendar>(a2, v19, a4);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v19);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v21);
  return a2;
}
