/*
 * XREFs of ??$ActivateInstance@UICloudStore@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18029C778
 * Callers:
 *     ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x18029E1EC (-CreateCloudStoreDefault@details@wil@@YA-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UICloudStore@Cloud@Storage@Internal@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x18029D2D8 (--$query@UICloudStore@Cloud@Storage@Internal@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=1
wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *__fastcall wil::details::ActivateInstance<Windows::Internal::Storage::Cloud::ICloudStore>(
        wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *result,
        const wchar_t *acid)
{
  int v3; // eax
  HRESULT v4; // eax
  wil::com_ptr_t<IInspectable,wil::err_exception_policy> instance; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+28h] [rbp-40h]
  HSTRING__ *string[2]; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER stringHeader; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  string[1] = (HSTRING__ *)-2LL;
  v7 = 0;
  v3 = WindowsCreateStringReference(
         RuntimeClass_Windows_Internal_Storage_Cloud_CloudStore,
         0x29u,
         &stringHeader,
         string);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x5Du, "internal\\sdk\\inc\\wil\\clouddata.h", v3);
  instance.m_ptr = 0LL;
  v4 = RoActivateInstance(string[0], &instance);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x60u, "internal\\sdk\\inc\\wil\\clouddata.h", v4);
    __debugbreak();
  }
  wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Internal::Storage::Cloud::ICloudStore>(
    &instance,
    result);
  if ( instance.m_ptr )
    instance.m_ptr->Release(instance.m_ptr);
  return result;
}
