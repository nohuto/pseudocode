/*
 * XREFs of ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18005816C
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180057B30 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801C5D10 (-PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801C68C4 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801C69A4 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackstackHelpers::GetBackstackTimestampForApp(IImmersiveApplication *pApp, _FILETIME *pft)
{
  IImmersiveApplication_vtbl *v2; // rax
  HRESULT v4; // ebx
  IPropertyStore_vtbl *v5; // rax
  IPropertyStore *ptr; // rcx
  _GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  unsigned int pid; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+90h] [rbp+20h] BYREF
  CPropertyStoreHelper propStore; // [rsp+98h] [rbp+28h] BYREF

  *pft = 0LL;
  v2 = pApp->__vftable;
  spPropStore.ptr_ = 0LL;
  v4 = v2->OpenPropertyStore(
         pApp,
         IAGPS_DEFAULT,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (void **)&spPropStore.ptr_);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      (Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *)spPropStore.ptr_);
    pid = PKEY_ImmersiveApplication_VisibleTime.pid;
    pvar.vt = 0;
    v5 = propStore._pStore->__vftable;
    fmtid = PKEY_ImmersiveApplication_VisibleTime.fmtid;
    v4 = v5->GetValue(propStore._pStore, (const _tagpropertykey *)&fmtid, &pvar);
    if ( v4 >= 0 && !pvar.vt )
      v4 = -2147023728;
    if ( v4 >= 0 )
      v4 = PropVariantToFileTime(&pvar, 0, pft);
    PropVariantClear(&pvar);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
  }
  ptr = spPropStore.ptr_;
  if ( spPropStore.ptr_ )
  {
    spPropStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v4;
}
