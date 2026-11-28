/*
 * XREFs of ?GetIids@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180014B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::GetIids(
           (SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *)(a1 - 16),
           a2,
           a3);
}
