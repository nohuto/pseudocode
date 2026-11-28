/*
 * XREFs of ??$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x180245E74
 * Callers:
 *     ?CreateTypeServicesDefault@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x18026B0C8 (-CreateTypeServicesDefault@details@wil@@YA-AV-$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@I.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x180260CB8 (--$query@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@-$com_ptr_t@UIInspectable@@Uer.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
HSTRING __fastcall wil::details::ActivateInstance<Windows::Internal::Storage::Cloud::Metadata::ITypeServices>(
        HSTRING a1)
{
  HRESULT v2; // eax
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+28h] [rbp-48h]
  HSTRING string[3]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  string[1] = (HSTRING)-2LL;
  string[2] = a1;
  v6 = 0;
  v2 = WindowsCreateStringReference(
         L"Windows.Internal.Storage.Cloud.Metadata.TypeServices",
         0x34u,
         &hstringHeader,
         string);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v5 = 0LL;
  v3 = RoActivateInstance(string[0], &v5);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Internal::Storage::Cloud::Metadata::ITypeServices>(
    &v5,
    a1);
  v6 = 1;
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v5);
  return a1;
}
