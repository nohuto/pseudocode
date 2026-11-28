/*
 * XREFs of ?GetValueString@CPCSystemSystemTypeStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C65D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemSystemTypeStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemSystemTypeStatus *this,
        HSTRING *a2)
{
  BOOL v3; // eax
  HSTRING *v4; // r8
  wchar_t *v5; // rcx

  v3 = IsOS(0x28u);
  v5 = L"SystemSettings_PCSystem_OSType64BitX64";
  if ( !v3 )
    v5 = L"SystemSettings_PCSystem_OSType32BitX86";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v4);
}
