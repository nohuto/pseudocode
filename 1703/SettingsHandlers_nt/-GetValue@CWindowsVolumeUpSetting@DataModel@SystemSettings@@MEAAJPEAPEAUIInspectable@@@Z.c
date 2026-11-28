/*
 * XREFs of ?GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180073140
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800744A4 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::GetValue(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        struct IInspectable **a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 456) )
    result = SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(this);
  *a2 = 0LL;
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString(
             *((const WCHAR **)this + *((_QWORD *)this + 58) + 25),
             a2);
  return result;
}
