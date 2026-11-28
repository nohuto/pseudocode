/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804EC1D4
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1804EB8AC (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_InitAppStoreCheck@AppInfo@@AEAAXXZ @ 0x1804EBB80 (-_InitAppStoreCheck@AppInfo@@AEAAXXZ.c)
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804EBBC4 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1804EBDD4 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1804EBF88 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 */

void __fastcall AppInfo::_Initialize(
        AppInfo *this,
        IUnknown *punkObjectSite,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pMonitor)
{
  CMarshaledInterface *p_spMarshalObjectSite; // rdi
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  MARSHAL_KIND arg3; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *arg2; // [rsp+48h] [rbp+10h] BYREF

  p_spMarshalObjectSite = &this->_spMarshalObjectSite;
  arg3 = MK_STRONG;
  arg2 = punkObjectSite;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_spMarshalObjectSite);
  ptr = p_spMarshalObjectSite->_spMarshal.ptr_;
  if ( p_spMarshalObjectSite->_spMarshal.ptr_ )
  {
    p_spMarshalObjectSite->_spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              &p_spMarshalObjectSite->_spMarshal.ptr_,
              &GUID_00000000_0000_0000_c000_000000000046,
              &arg2,
              &arg3) >= 0 )
  {
    AppInfo::_InitContext(this, punkObjectSite, pMonitor);
    if ( this->_context )
    {
      AppInfo::_InitFromHWND(this);
      if ( this->_spAppShellItem.ptr_ )
        AppInfo::_InitFromShellItem(this);
      AppInfo::_InitAppStoreCheck(this);
    }
  }
}
