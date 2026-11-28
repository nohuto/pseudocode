/*
 * XREFs of ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x180277E90
 * Callers:
 *     ??$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x18025F740 (--$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr_t@UI.c)
 *     ??$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x18025F8A4 (--$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x180260B98 (--$query@UIBufferByteAccess@Streams@Storage@Windows@@@-$com_ptr_t@UIBuffer@Streams@Storage@Windo.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x18026B980 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 *     ?get_buffer_factory@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UIBufferFactory@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180276FA8 (-get_buffer_factory@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UIBufferFactory@St.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::output_buffer_to_buffer(RTL_SRWLOCK **a1, _QWORD *a2, __int64 a3)
{
  PVOID Ptr; // rbx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _BYTE v11[8]; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v12[2]; // [rsp+40h] [rbp-20h] BYREF
  size_t Size; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF
  _QWORD *v16; // [rsp+88h] [rbp+28h]
  void *v17; // [rsp+98h] [rbp+38h] BYREF

  v16 = a2;
  bond::OutputMemoryStream<std::allocator<char>>::GetBuffer(a3, (bond::blob *)v11);
  *a2 = 0LL;
  Ptr = wil::details::shared_cloud_store_state::get_buffer_factory(*a1)->Ptr;
  v6 = *a2;
  *a2 = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD *))(*(_QWORD *)Ptr + 48LL))(Ptr, (unsigned int)Size, a2);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3DF,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
    a2,
    (__int64)&v15);
  v8 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v15 + 24LL))(v15, &v17);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  memcpy_0(v17, (const void *)v12[1], (unsigned int)Size);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a2 + 64LL))(*a2, (unsigned int)Size);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v15);
  boost::detail::shared_count::~shared_count(v12);
  return a2;
}
