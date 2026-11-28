/*
 * XREFs of ??$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x1803AA30C
 * Callers:
 *     ?CreateTypeServicesDefault@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x1803C4D1C (-CreateTypeServicesDefault@details@wil@@YA-AV-$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@I.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18027664C (--1-$com_ptr_t@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@P.c)
 *     ??$query@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1803BC8C4 (--$query@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@-$com_ptr_t@UIInspectable@@Uer.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ActivateInstance<Windows::Internal::Storage::Cloud::Metadata::ITypeServices>(
        __int64 a1)
{
  HRESULT v2; // eax
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+28h] [rbp-40h]
  HSTRING string[2]; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  v6 = 0;
  v2 = WindowsCreateStringReference(
         L"Windows.Internal.Storage.Cloud.Metadata.TypeServices",
         0x34u,
         &hstringHeader,
         string);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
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
  wil::com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>(&v5);
  return a1;
}
