/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@PEAUIUser@System@Windows@@PEAUIWebAccount@Credentials@Security@6@@Z @ 0x180284E98
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x180298664 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x180282EA8 (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x18028A79C (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

// Hidden C++ exception states: #wind=3
wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *__fastcall wil::details::CreateCloudStoreDefault(
        wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *result,
        Windows::System::IUser *user,
        Windows::Security::Credentials::IWebAccount *account)
{
  HRESULT v6; // eax
  Windows::Internal::Storage::Cloud::ICloudStore *other; // [rsp+58h] [rbp-18h] BYREF
  char v9; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+18h]
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreFactory,wil::err_exception_policy> cloudStoreFactory; // [rsp+98h] [rbp+28h] BYREF

  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(
    (HSTRING__ *)&cloudStoreFactory,
    (const wchar_t *)user);
  result->m_ptr = 0LL;
  other = 0LL;
  v9 = 1;
  v6 = cloudStoreFactory.m_ptr->CreateInstance(
         cloudStoreFactory.m_ptr,
         (Windows::Internal::Storage::Cloud::CloudStoreOptions)((account == 0LL ? 2 : 0) | (user == 0LL)),
         user,
         account,
         0LL,
         &other);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x94u, "internal\\sdk\\inc\\wil\\clouddata.h", v6);
  if ( v9 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(result, other);
  if ( cloudStoreFactory.m_ptr )
    cloudStoreFactory.m_ptr->Release(cloudStoreFactory.m_ptr);
  return result;
}
