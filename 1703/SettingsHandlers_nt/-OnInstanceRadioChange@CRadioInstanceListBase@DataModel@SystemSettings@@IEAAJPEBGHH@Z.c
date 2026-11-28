/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1801C9E88
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C93D0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18005F790 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801C8F00 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  int v8; // edi
  SystemSettings::DataModel::CSettingBase *v9; // rbx
  SystemSettings::DataModel::CSettingBase *v11; // [rsp+20h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v12[2]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-48h]
  int v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+54h] [rbp-2Ch]
  _OWORD v16[2]; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+20h] BYREF

  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 256LL))(this);
  if ( v8 >= 0 && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(this, a2, &v17) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)v12);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           *((_QWORD *)this + 34),
           v17,
           &v11);
    if ( v8 >= 0 )
    {
      v9 = v11;
      *((_DWORD *)v11 + 52) = a3;
      *((_DWORD *)v9 + 53) = a4;
      if ( a4 )
        *((_BYTE *)v9 + 216) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1802F59A0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
    if ( v8 >= 0 )
    {
      *(_DWORD *)v13 = 5;
      *(_OWORD *)&v13[8] = 0LL;
      v14 = 0;
      v15 = 0;
      v16[0] = *(_OWORD *)v13;
      v16[1] = 0uLL;
      (*(void (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 25) + 8LL))((char *)this + 200, v16);
    }
  }
  return (unsigned int)v8;
}
