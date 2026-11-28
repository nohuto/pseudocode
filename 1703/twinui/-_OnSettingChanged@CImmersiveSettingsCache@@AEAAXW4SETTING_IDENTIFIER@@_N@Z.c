/*
 * XREFs of ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x1801849B0
 * Callers:
 *     ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1803D7B10 (-OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180096FA0 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x1803D7730 (Windows--Internal--ComTaskPool--QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___.c)
 */

void __fastcall CImmersiveSettingsCache::_OnSettingChanged(CImmersiveSettingsCache *this, int id, bool fNotify)
{
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  CImmersiveSettingsCache::_OnSettingChanged::__l8::<lambda_700e0d94c227f22f93875e7026d8ff2a> options; // [rsp+20h] [rbp-10h] BYREF
  unsigned int cListeners; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListenerArray; // [rsp+68h] [rbp+38h] BYREF

  CImmersiveSettingsCache::_ComputeSetting(this, id, (bool *)&cListeners);
  if ( fNotify && (_BYTE)cListeners )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SettingsCacheChangeMessage");
    spListenerArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListenerArray);
    if ( (int)CGITRegistrationList::GetCallbackArray(&this->_eventListeners, &spListenerArray.ptr_) >= 0
      && spListenerArray.ptr_->GetCount(spListenerArray.ptr_, &cListeners) >= 0 )
    {
      if ( cListeners )
      {
        options.spListenerArray = spListenerArray;
        options.id = id;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&options.spListenerArray);
        Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___(
          v7,
          v6,
          this->_dwUniqueCallingContext,
          &options);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&options.spListenerArray);
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListenerArray);
  }
}
