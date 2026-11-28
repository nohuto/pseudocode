/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1803DF108
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803DEA50 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     Template_zz @ 0x1801E4EB4 (Template_zz.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_ScheduleSync(
        CNotificationsSettingProvider *this,
        const wchar_t *pszAppUserModelId)
{
  HRESULT Instance; // ebx
  unsigned __int64 v4; // rcx
  CCoTaskMemPtr<unsigned short> spszPackageFamilyName; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<INotifyWindowsPackageSettingChange> spNotifySync; // [rsp+50h] [rbp+18h] BYREF

  spszPackageFamilyName._obj = (wchar_t *)this;
  spNotifySync.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifySync);
  Instance = CoCreateInstance(
               &CLSID_NotifyLocalSettingChange,
               0LL,
               1u,
               &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c,
               (LPVOID *)&spNotifySync.ptr_);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszPackageFamilyName);
    if ( (int)ParseAppUserModelId(pszAppUserModelId, &spszPackageFamilyName._obj, 0LL) < 0 )
    {
      Instance = 0;
    }
    else
    {
      Instance = spNotifySync.ptr_->NotifyWindowsPackageSettingChangeRoaming(
                   spNotifySync.ptr_,
                   spszPackageFamilyName._obj,
                   L"Notifications");
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_zz(v4, &Permissions_SettingSync, pszAppUserModelId, spszPackageFamilyName._obj);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszPackageFamilyName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifySync);
  return (unsigned int)Instance;
}
