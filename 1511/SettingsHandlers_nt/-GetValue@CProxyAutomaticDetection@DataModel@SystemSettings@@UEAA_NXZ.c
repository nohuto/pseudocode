/*
 * XREFs of ?GetValue@CProxyAutomaticDetection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B7830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CProxyAutomaticDetection::GetValue(
        SystemSettings::DataModel::CProxyAutomaticDetection *this)
{
  return SystemSettings::DataModel::CProxyAutomaticDetection::_IsAutomaticDetection(this);
}
