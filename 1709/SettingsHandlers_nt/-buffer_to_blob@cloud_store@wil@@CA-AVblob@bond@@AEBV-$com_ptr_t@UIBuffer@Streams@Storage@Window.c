/*
 * XREFs of ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180026074
 * Callers:
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1800D0030 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x180025620 (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180025BC0 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180025C88 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z @ 0x180025CB4 (--0-$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?sp_enable_shared_from_this@detail@boost@@YAXZZ @ 0x1800D001C (-sp_enable_shared_from_this@detail@boost@@YAXZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::cloud_store::buffer_to_blob(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rbx
  int v8; // esi
  std::_Ref_count_base *v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-50h]
  std::_Ref_count_base *v14[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v16; // [rsp+50h] [rbp-30h]
  __int64 *v17; // [rsp+58h] [rbp-28h]
  _QWORD v18[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v20; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+38h] BYREF

  v18[2] = -2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a2 + 56LL))(*a2, &v20);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1030LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2)(
         *a2,
         &GUID_905a0fef_bc53_11df_8c49_001e4fc686da,
         &v22);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5629LL,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v5);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v15);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1034LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  Microsoft::WRL::WeakRef::WeakRef(&v21, &v22);
  v16 = &v21;
  v7 = v15;
  *(_OWORD *)v14 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef(&v11, &v21);
  std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>((__int64)v14, v7, (__int64)&v11);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v21);
  v8 = v20;
  v16 = (__int64 *)a1;
  std::shared_ptr<char const>::shared_ptr<char const>(&v12, (__int64 *)v14);
  v17 = &v12;
  v9 = v14[0];
  *(std::_Ref_count_base **)a1 = v14[0];
  std::shared_ptr<char const>::shared_ptr<char const>(v18, &v12);
  boost::detail::shared_count::shared_count((_QWORD *)(a1 + 8), (__int64)v9, (__int64)v18);
  boost::detail::sp_enable_shared_from_this(a1, v9, v9);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 24) = v8;
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v22);
  return a1;
}
