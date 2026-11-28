/*
 * XREFs of ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803DDF60
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x1803DE308 (-_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1803DE490 (-_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1803DE514 (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x1803DE618 (-_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1803DE68C (-_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::ChangedSetting(CLockScreenSettingProvider *this, ISetting *pSetting)
{
  signed int v3; // ebx
  CLockScreenSettingProvider *v4; // rcx
  CLockScreenSettingProvider *v5; // rcx
  HRESULT v6; // eax
  CLockScreenSettingProvider *v7; // rcx
  CCoTaskMemPtr<unsigned short> spszAppId; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+28h] [rbp-8h] BYREF
  int fEnabled; // [rsp+58h] [rbp+28h] BYREF
  int fFull; // [rsp+60h] [rbp+30h] BYREF
  int fAdded; // [rsp+68h] [rbp+38h] BYREF

  v3 = pSetting == 0LL ? 0x80070057 : 0;
  if ( pSetting )
  {
    spBooleanSetting.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
    v3 = pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&spBooleanSetting);
    if ( v3 < 0 )
    {
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
      goto LABEL_19;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszAppId);
    v3 = spBooleanSetting.ptr_->GetKey(spBooleanSetting.ptr_, (wchar_t **)&spszAppId);
    if ( v3 >= 0 )
    {
      fEnabled = 0;
      v3 = spBooleanSetting.ptr_->GetValue(spBooleanSetting.ptr_, &fEnabled);
      if ( v3 >= 0 )
      {
        v3 = CLockScreenSettingProvider::_OnLockScreen(v4, spszAppId._obj, &fFull);
        if ( v3 >= 0 )
        {
          if ( !fFull )
          {
            if ( !fEnabled )
              goto LABEL_17;
            v3 = CLockScreenSettingProvider::_LockScreenFull(v5, spszAppId._obj, &fFull);
            if ( v3 < 0 )
              goto LABEL_17;
            if ( fFull )
            {
              v3 = CLockScreenSettingProvider::_ShowContentionDialog(v7, spszAppId._obj, &fAdded);
              if ( v3 >= 0 && !fAdded )
                v3 = 1;
              goto LABEL_17;
            }
            v6 = CLockScreenSettingProvider::_AddToLockScreen(v7, spszAppId._obj);
            goto LABEL_16;
          }
          if ( !fEnabled )
          {
            v6 = CLockScreenSettingProvider::_RemoveFromLockScreen(v5, spszAppId._obj);
LABEL_16:
            v3 = v6;
          }
        }
      }
    }
LABEL_17:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszAppId);
    goto LABEL_18;
  }
LABEL_19:
  if ( v3 < 0 )
    return 1;
  return (unsigned int)v3;
}
