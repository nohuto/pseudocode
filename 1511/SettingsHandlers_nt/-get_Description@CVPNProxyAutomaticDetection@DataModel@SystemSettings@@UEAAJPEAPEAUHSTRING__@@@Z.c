/*
 * XREFs of ?get_Description@CVPNProxyAutomaticDetection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AC620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CVPNProxyAutomaticDetection::get_Description(
        SystemSettings::DataModel::CVPNProxyAutomaticDetection *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Proxy_AutomaticDetectionDescription",
           a2,
           a3);
}
