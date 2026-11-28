/*
 * XREFs of ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009F430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        HSTRING *a3)
{
  bool v5; // zf
  HSTRING *v6; // rdx
  const wchar_t *v7; // rcx

  if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 880) )
  {
    if ( *(_DWORD *)(a2 + 52) )
    {
      v5 = *(_DWORD *)(a2 + 32) == 0;
      v6 = (HSTRING *)(a1 + 912);
      v7 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockBlocked";
      if ( !v5 )
        v7 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError";
      SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v7, v6, a3);
    }
    else
    {
      SystemSettings::DataModel::GetResourceStringById(
        (const WCHAR *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockSuccess",
        (HSTRING *)(a1 + 912),
        a3);
      *(_BYTE *)(a1 + 273) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_180344A18);
    }
    *(_BYTE *)(a1 + 920) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_18038F0C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_18038F208);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
