/*
 * XREFs of ?get_Description@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180232460
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x180231EA4 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSideBySide::get_Description(
        SystemSettings::DataModel::CDefenderSideBySide *this,
        HSTRING *a2)
{
  bool IsSideBySide; // al
  HSTRING *v4; // r8
  const wchar_t *v5; // rcx

  IsSideBySide = CDataLayerBase::IsSideBySide(this);
  v5 = L"SystemSettings_WindowsDefender_SideBySide_OnDescription";
  if ( !IsSideBySide )
    v5 = L"SystemSettings_WindowsDefender_SideBySide_OffDescription";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v4);
}
