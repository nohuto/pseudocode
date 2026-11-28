/*
 * XREFs of ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802CE69C
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802CE214 (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802CE4B8 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802CE948 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802CF158 (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802D0D50 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppOnLockScreen(
        const wchar_t *pszAppId,
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsaType,
        int *pfOnLockScreen,
        int *pfNCB,
        unsigned int *puiOrder)
{
  unsigned int *v5; // r13
  HRESULT Instance; // edi
  unsigned int v11; // ecx
  unsigned int i; // ebx
  const wchar_t *v13; // rdx
  ILockScreenApplicationManager *ptr; // rcx
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+90h] [rbp+50h] BYREF
  wchar_t **rgpszAppIds; // [rsp+98h] [rbp+58h] BYREF

  v5 = puiOrder;
  *pfOnLockScreen = 0;
  *pfNCB = 0;
  spAppManager.ptr_ = 0LL;
  *v5 = -1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManager);
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spAppManager.ptr_->GetRegisteredApps(
                 spAppManager.ptr_,
                 lsaType,
                 0LL,
                 1,
                 &rgpszAppIds,
                 0LL,
                 (unsigned int *)&puiOrder);
    if ( Instance >= 0 )
    {
      v11 = (unsigned int)puiOrder;
      for ( i = 0; i < v11; ++i )
      {
        v13 = rgpszAppIds[i];
        if ( v13 )
        {
          if ( !_wcsicmp(pszAppId, v13) )
          {
            ptr = spAppManager.ptr_;
            *v5 = i;
            *pfOnLockScreen = 1;
            Instance = ptr->IsNCBEnabled(ptr, 0LL, pszAppId, pfNCB);
          }
          CoTaskMemFree(rgpszAppIds[i]);
          v11 = (unsigned int)puiOrder;
        }
      }
      CoTaskMemFree(rgpszAppIds);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManager);
  return (unsigned int)Instance;
}
