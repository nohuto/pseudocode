/*
 * XREFs of ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1802BA550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x1800DE438 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1802BA690 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 *     ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1802BA8C4 (-_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180590294 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x18059C6C4 (-ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::OnActivationWithWindowSourcePreference(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int Application; // ebx
  void **GITSitePtr; // rax
  struct IImmersiveApplication **v11; // r9
  HMONITOR v12; // rax
  void *v14; // [rsp+30h] [rbp-28h] BYREF
  HWND__ v15[2]; // [rsp+38h] [rbp-20h] BYREF

  Application = ViewSizePreferenceHelpers::ValidatePreferences(a3, a5);
  if ( Application >= 0 )
  {
    *(_QWORD *)&v15[0].unused = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15[0].unused);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)&a1[-13], &v14);
    Application = CallerIdentity::FindApplication((CallerIdentity *)*GITSitePtr, a2, v15, v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v14);
    if ( Application < 0 )
    {
      if ( (unsigned int)GetWindowBand(a2, &v14) && ((unsigned int)((_DWORD)v14 - 1) <= 1 || (_DWORD)v14 == 16) )
      {
        v12 = MonitorFromWindow((HWND)a2, 2u);
        Application = CActivationLayoutPreferences::OnDesktopActivationWithPreference(a1, v12, a4, a5);
      }
    }
    else
    {
      CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v14, a1 + 5);
      CActivationLayoutPreferences::_RevokePendingLaunchByTargetId((CActivationLayoutPreferences *)&a1[-13], a4);
      Application = CActivationLayoutPreferences::_CachePendingLaunch(&a1[-13], *(_QWORD *)&v15[0].unused, a3, a4, a5);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15[0].unused);
  }
  return (unsigned int)Application;
}
