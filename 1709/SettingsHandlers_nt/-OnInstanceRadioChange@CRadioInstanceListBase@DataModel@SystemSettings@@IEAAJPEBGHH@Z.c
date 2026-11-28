/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x180199AE8
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180198FB0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180058A90 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x180198B10 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z @ 0x18019A170 (-SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  int v8; // ebx
  SystemSettings::DataModel::CRadioInstance *v10; // [rsp+20h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v11[2]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-48h]
  int v13; // [rsp+50h] [rbp-30h]
  int v14; // [rsp+54h] [rbp-2Ch]
  _OWORD v15[2]; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+20h] BYREF

  v11[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 256LL))(this);
  if ( v8 >= 0 && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(this, a2, &v16) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
    v11[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           *((_QWORD *)this + 36),
           v16,
           (__int64 *)&v10);
    if ( v8 >= 0 )
      SystemSettings::DataModel::CRadioInstance::SetRadioState(v10, a3, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v11);
    if ( v8 >= 0 )
    {
      *(_DWORD *)v12 = 5;
      *(_OWORD *)&v12[8] = 0LL;
      v13 = 0;
      v14 = 0;
      v15[0] = *(_OWORD *)v12;
      v15[1] = 0uLL;
      (*(void (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 27) + 8LL))((char *)this + 216, v15);
    }
  }
  return (unsigned int)v8;
}
