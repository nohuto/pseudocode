/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803A9330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     ?_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z @ 0x1803A9824 (-_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1803A9894 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1803A99E8 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        ISetting *pSetting)
{
  IBooleanSetting *ptr; // r8
  __int64 v5; // rdx
  signed int v6; // ebx
  signed int v7; // eax
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  CNotificationsSettingProvider *v9; // rcx
  int fEnabled; // [rsp+58h] [rbp+28h] BYREF
  CCoTaskMemPtr<unsigned short> spszAppId; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+68h] [rbp+38h] BYREF

  spBooleanSetting.ptr_ = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszAppId);
  fEnabled &= (unsigned int)ptr;
  v6 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
    v7 = pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&spBooleanSetting);
    ptr = spBooleanSetting.ptr_;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v6 = ptr->GetValue(ptr, &fEnabled);
    if ( v6 >= 0 )
    {
      v6 = spBooleanSetting.ptr_->GetKey(spBooleanSetting.ptr_, (wchar_t **)&spszAppId);
      if ( v6 >= 0 )
      {
        v6 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 40));
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, __int64, _QWORD))(**(_QWORD **)&this->gap18 + 40LL))(
                 *(_QWORD *)&this->gap18,
                 spszAppId._obj,
                 4LL,
                 (unsigned int)fEnabled);
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq(v8, &Permissions_SettingChanged, spszAppId._obj, fEnabled != 0);
          CNotificationsSettingProvider::_FireSqm((CNotificationsSettingProvider *)v8, fEnabled);
          if ( v6 >= 0 )
            CNotificationsSettingProvider::_ScheduleSync(v9, spszAppId._obj);
        }
      }
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszAppId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
  return (unsigned int)v6;
}
