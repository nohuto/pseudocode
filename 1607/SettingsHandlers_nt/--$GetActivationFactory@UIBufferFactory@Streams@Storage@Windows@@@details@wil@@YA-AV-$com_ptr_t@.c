/*
 * XREFs of ??$GetActivationFactory@UIBufferFactory@Streams@Storage@Windows@@@details@wil@@YA?AV?$com_ptr_t@UIBufferFactory@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18024C018
 * Callers:
 *     ?get_buffer_factory@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UIBufferFactory@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180276FA8 (-get_buffer_factory@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UIBufferFactory@St.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING __fastcall wil::details::GetActivationFactory<Windows::Storage::Streams::IBufferFactory>(HSTRING a1)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  int ActivationFactory; // eax
  HSTRING v6[3]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v7; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6[1] = (HSTRING)-2LL;
  v6[2] = a1;
  v2 = WindowsCreateStringReference(L"Windows.Storage.Streams.Buffer", 0x1Eu, &v7, v6);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  *(_QWORD *)a1 = 0LL;
  v3 = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  ActivationFactory = RoGetActivationFactory(v6[0], &GUID_71af914d_c10f_484b_bc50_14bc623b3a27, a1);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)ActivationFactory);
    __debugbreak();
  }
  return a1;
}
