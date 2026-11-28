/*
 * XREFs of ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18009F580
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x1800A2254 (-_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::SetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  unsigned int v5; // edi
  int v6; // eax

  v5 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) && a3 )
  {
    v6 = SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
           (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64),
           a3);
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( !*((_BYTE *)this + 917) )
      {
        *((_BYTE *)this + 917) = 1;
        goto LABEL_10;
      }
    }
    else
    {
      if ( v6 != 1 )
      {
        *((_BYTE *)this + 918) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030A890);
      }
      if ( *((_BYTE *)this + 917) )
      {
        *((_BYTE *)this + 917) = 0;
LABEL_10:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030AA30);
      }
    }
  }
  return v5;
}
