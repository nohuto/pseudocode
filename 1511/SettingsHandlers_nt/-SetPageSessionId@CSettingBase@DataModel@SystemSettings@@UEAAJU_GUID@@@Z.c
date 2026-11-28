/*
 * XREFs of ?SetPageSessionId@CSettingBase@DataModel@SystemSettings@@UEAAJU_GUID@@@Z @ 0x180014380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::SetPageSessionId(
        SystemSettings::DataModel::CSettingBase *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct _GUID *)((char *)this + 72) = *a2;
  return result;
}
