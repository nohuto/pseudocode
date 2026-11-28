/*
 * XREFs of ?get_Description@CDefenderAddExclusions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180232370
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x180231E4C (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderAddExclusions::get_Description(
        SystemSettings::DataModel::CDefenderAddExclusions *this,
        HSTRING *a2)
{
  bool IsExclusionEnabled; // al
  HSTRING *v4; // r8
  const wchar_t *v5; // rcx
  unsigned __int8 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  IsExclusionEnabled = CDataLayerBase::IsExclusionEnabled(this, (bool *)&v7);
  v5 = L"SystemSettings_WindowsDefender_AddExclusionsDescriptionAdd";
  if ( !IsExclusionEnabled )
    v5 = L"SystemSettings_WindowsDefender_AddExclusionsDescriptionView";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v5, a2, v4);
}
