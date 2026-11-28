/*
 * XREFs of ?get_PageSessionId@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU_GUID@@@Z @ 0x180012780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_PageSessionId(
        SystemSettings::DataModel::CSettingBase *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)((char *)this + 104);
  return result;
}
