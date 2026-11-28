/*
 * XREFs of ?_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1803DE388
 * Callers:
 *     ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803DE2C0 (-IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_CheckLockScreenCapable(
        CLockScreenSettingProvider *this,
        const wchar_t *pszAppId,
        int *pfCapable)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+40h] [rbp+8h] BYREF

  *pfCapable = 0;
  spAppManager.ptr_ = 0LL;
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
    Instance = spAppManager.ptr_->IsLockScreenCapable(spAppManager.ptr_, pszAppId, pfCapable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManager);
  return (unsigned int)Instance;
}
