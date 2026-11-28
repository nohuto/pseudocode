/*
 * XREFs of ?get_Description@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802324A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ @ 0x180231D60 (-IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::get_Description(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        HSTRING *a2)
{
  unsigned __int8 IsAMServiceEnabledNoPassive; // al
  HSTRING *v4; // r8
  const wchar_t *v5; // rcx

  IsAMServiceEnabledNoPassive = CDataLayerBase::IsAMServiceEnabledNoPassive(this);
  v5 = L"SystemSettings_WindowsDefender_UseWindowsDefenderDescriptionOpen";
  if ( !IsAMServiceEnabledNoPassive )
    v5 = L"SystemSettings_WindowsDefender_UseWindowsDefenderDescriptionOn";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v4);
}
