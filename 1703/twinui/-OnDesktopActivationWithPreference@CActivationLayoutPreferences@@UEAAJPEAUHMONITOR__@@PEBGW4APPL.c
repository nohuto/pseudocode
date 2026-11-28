/*
 * XREFs of ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1801B69E0
 * Callers:
 *     ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1801B68A0 (-OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x18008D090 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1801B6C00 (-_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION.c)
 *     ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804AE9BC (-GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x1804D1260 (-ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::OnDesktopActivationWithPreference(
        CActivationLayoutPreferences *this,
        HMONITOR__ *hMonitor,
        const wchar_t *pszTargetId,
        APPLICATION_VIEW_SIZE_PREFERENCE targetPref)
{
  int DesktopAppForMonitor; // edi
  CActivationLayoutPreferences *v9; // rbp
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  _RTL_SRWLOCK *v11; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spDesktopApp; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp-20h] BYREF

  DesktopAppForMonitor = ViewSizePreferenceHelpers::ValidatePreferences(AVSP_USE_NONE, targetPref);
  if ( DesktopAppForMonitor >= 0 )
  {
    spDesktopApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopApp);
    v9 = (CActivationLayoutPreferences *)((char *)this - 104);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CActivationLayoutPreferences *)((char *)this - 104), &result);
    DesktopAppForMonitor = GetDesktopAppForMonitor(GITSitePtr->ptr_, hMonitor, &spDesktopApp.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( DesktopAppForMonitor >= 0 )
    {
      v11 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
      AcquireSRWLockExclusive(v11);
      CActivationLayoutPreferences::_RevokePendingLaunchByTargetId(v9, pszTargetId);
      DesktopAppForMonitor = CActivationLayoutPreferences::_CachePendingLaunch(
                               v9,
                               spDesktopApp.ptr_,
                               AVSP_USE_NONE,
                               pszTargetId,
                               targetPref);
      if ( v11 )
        ReleaseSRWLockExclusive(v11);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopApp);
  }
  return (unsigned int)DesktopAppForMonitor;
}
