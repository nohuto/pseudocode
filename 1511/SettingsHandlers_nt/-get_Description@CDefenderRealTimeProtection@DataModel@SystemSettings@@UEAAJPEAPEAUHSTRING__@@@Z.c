/*
 * XREFs of ?get_Description@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802005B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1801686E4 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::get_Description(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        HSTRING *a2)
{
  int v3; // eax
  HSTRING *v4; // r8
  wchar_t *v5; // rcx

  v3 = IsOS_OS_ANYSERVER();
  v5 = L"SystemSettings_WindowsServerDefender_RealTimeProtectionDescription";
  if ( !v3 )
    v5 = L"SystemSettings_WindowsDefender_RealTimeProtectionDescription";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v4);
}
