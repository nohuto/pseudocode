/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180185318
 * Callers:
 *     ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1801E5F20 (-OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18004264C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801E6D94 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1801E6F08 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        IImmersiveApplication *pApp,
        bool fShown)
{
  int v3; // edi
  IAppSwitcherNotificationService *ptr; // rcx
  IApplicationViewCollection *v7; // rbx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME ftNow; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  if ( fShown )
  {
    if ( !this->_cSuspendCount )
    {
      v3 = BackstackHelpers::SetBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MAX);
      if ( v3 >= 0 )
      {
        GetSystemTimeAsFileTime(&ftNow);
        v3 = BackstackHelpers::SetActivationTimestampForApp(pApp, &ftNow);
      }
      ptr = this->_spSwitcherNotificationService.ptr_;
      if ( ptr )
        ptr->OnAppAddedToSwitcher(ptr, pApp, ASF_SWITCHLIST);
    }
    spAppViewCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           (void **)&spAppViewCollection.ptr_) >= 0 )
    {
      ftNow = 0LL;
      v7 = spAppViewCollection.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftNow);
      if ( v7->GetViewForApplication(v7, pApp, (IApplicationView **)&ftNow) >= 0 )
        (*(void (__fastcall **)(_FILETIME, __int64))(**(_QWORD **)&ftNow + 200LL))(ftNow, 1LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftNow);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  }
  else if ( BackstackHelpers::IsBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&ftNow);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(pApp, &ftNow);
  }
  return (unsigned int)v3;
}
