/*
 * XREFs of ?GetProperty@CPCSystemWindowsUpgradeCoreClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180195090
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsUpgradeCoreClient::GetProperty(
        SystemSettings::DataModel::CPCSystemWindowsUpgradeCoreClient *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int ResourceStringValue; // ebx
  struct IInspectable **v6; // r8
  struct IInspectable **v7; // r8

  *a3 = 0LL;
  ResourceStringValue = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180290068, (const unsigned __int16 *)a3) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Activation_BuyWindowsDescription",
                            a3,
                            v6);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)v6) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Activation_BuyKey_ActionDescription",
                           a3,
                           v7);
  return ResourceStringValue;
}
