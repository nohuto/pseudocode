/*
 * XREFs of ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1800C78AC
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1__&___ptr64_::Run @ 0x1800CC660 (wil--details--functor_wrapper_void__lambda_a39b3ec0e7e4303e3de88050cca6f2e1__-___ptr64_--Run.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1800C7B28 (--$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique_any_t@V-$unique_.c)
 *     ??$marshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBULunarCalendar@Data@Windows@@@Z @ 0x1800C7E00 (--$marshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@St.c)
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800C7FA8 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@AEAA-AV-$com.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800C9558 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?cloud_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800CF19C (-cloud_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800CFA20 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=4
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::LunarCalendar>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v9; // rcx
  HSTRING v10; // r12
  HSTRING v11; // rdi
  __int64 v12; // r15
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v16; // rcx
  __int64 v17; // r13
  __int64 *v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  __int64 v23; // [rsp+68h] [rbp-29h] BYREF
  __int64 v24; // [rsp+70h] [rbp-21h] BYREF
  HSTRING string[3]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v26[9]; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]
  __int64 *v28; // [rsp+E8h] [rbp+57h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v29; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v30; // [rsp+100h] [rbp+6Fh]

  v30 = a4;
  string[2] = (HSTRING)-2LL;
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v26, *(_QWORD *)(a3 + 8));
  v10 = *(HSTRING *)(a3 + 16);
  v26[1] = (__int64)v10;
  v11 = (HSTRING)v26[0];
  v12 = 0LL;
  if ( !v26[0] )
  {
    LODWORD(v28) = 0;
    v13 = (_QWORD *)wil::cloud_store::marshal<Windows::Data::LunarCalendar>(v9, &v24, &v28);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(string, *v13);
    string[1] = v10;
    v11 = string[0];
    string[0] = 0LL;
    v26[0] = (__int64)v11;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)string);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v24);
  }
  wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::LunarCalendar>>(v9, &v23, a3);
  v29 = 0LL;
  v28 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(PSRWLOCK *)a1);
  v15 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::LunarCalendar>(v14, string);
  v16 = v29;
  v29 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v16 + 16LL))(v16);
  v17 = v23;
  v24 = *v15;
  v18 = *(__int64 **)(a1 + 24);
  if ( v18 )
    v12 = *v18;
  v19 = *v28;
  v20 = wil::cloud_store::cloud_cloud_store_save_options(a6);
  v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, HSTRING, HSTRING, __int64, __int64, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(v19 + 80))(
          v28,
          *(unsigned int *)(a1 + 16),
          v12,
          v24,
          v30,
          v20,
          v10,
          v11,
          a5,
          v17,
          &v29);
  if ( v21 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      872LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v21);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v29);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v29);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v23);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v26);
  return a2;
}
