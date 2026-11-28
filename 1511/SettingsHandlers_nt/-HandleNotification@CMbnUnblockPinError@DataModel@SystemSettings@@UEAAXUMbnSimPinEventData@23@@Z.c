/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18007E040
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckOperatorError@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAXJW4MBN_PIN_TYPE@@K@Z @ 0x180082304 (-_CheckOperatorError@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAXJW4MBN_PIN_TYPE@@K@Z.c)
 *     LUAIsUserUACAdmin @ 0x18027536C (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // edx
  RTL_SRWLOCK *v5; // rcx
  int v6; // eax
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a2 + 52);
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 216) = 0;
LABEL_3:
    v5 = (RTL_SRWLOCK *)(a1 + 32);
LABEL_15:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_180290068);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)L"IsApplicable");
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  v6 = *(_DWORD *)(a2 + 24);
  if ( v6 == 2 && *(_DWORD *)a2 == 4 )
  {
    SystemSettings::DataModel::CMbnUnblockPinError::_CheckOperatorError(
      (SystemSettings::DataModel::CMbnUnblockPinError *)(a1 - 32),
      v4,
      *(enum MBN_PIN_TYPE *)(a2 + 28),
      *(_DWORD *)(a2 + 32));
LABEL_14:
    v5 = (RTL_SRWLOCK *)(a1 + 32);
    *(_BYTE *)(a1 + 216) = 1;
    goto LABEL_15;
  }
  if ( v4 == -2141945326 )
  {
    if ( !v6 && *(_DWORD *)a2 == 4 )
    {
      *(_QWORD *)(a1 + 232) = L"SystemSettings_Connections_MobileBroadband_ErrorSimBlocked";
      *(_BYTE *)(a1 + 216) = 1;
      goto LABEL_3;
    }
    if ( v6 == 2 )
    {
      v8 = 1;
      LUAIsUserUACAdmin(&v8);
      if ( !v8 )
      {
        *(_QWORD *)(a1 + 232) = L"SystemSettings_Connections_MobileBroadband_UnblockSimPin_ErrorAdminDescription";
        goto LABEL_14;
      }
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
