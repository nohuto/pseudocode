/*
 * XREFs of ?get_Description@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802323F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180197B58 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x180231EA4 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::get_Description(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  const wchar_t *v4; // rcx
  int v5; // eax

  if ( CDataLayerBase::IsSideBySide(this) )
  {
    v4 = L"SystemSettings_WindowsDefender_SideBySide_RealTimeProtectionDescription";
  }
  else
  {
    v5 = IsOS_OS_ANYSERVER();
    v4 = L"SystemSettings_WindowsServerDefender_RealTimeProtectionDescription";
    if ( !v5 )
      v4 = L"SystemSettings_WindowsDefender_RealTimeProtectionDescription";
  }
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v4, a2, v3);
}
