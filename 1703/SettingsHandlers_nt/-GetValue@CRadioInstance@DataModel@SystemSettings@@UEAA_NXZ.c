/*
 * XREFs of ?GetValue@CRadioInstance@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801C9090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SystemSettings::DataModel::CRadioInstance::GetValue(SystemSettings::DataModel::CRadioInstance *this)
{
  return *((_DWORD *)this + 52) != 0;
}
