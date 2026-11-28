/*
 * XREFs of ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019C500
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002A618 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::GetProperty(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v3; // bl
  __int64 result; // rax
  const unsigned __int16 *v8; // r8
  _WORD *v9; // rax

  v3 = 0;
  *a3 = 0LL;
  result = SystemSettings::DataModel::CLockdownMgmtSetting::InitializeFromAAManager(this);
  if ( (int)result >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802BCA50, v8) )
    {
      v9 = (_WORD *)*((_QWORD *)this + 32);
      if ( v9 )
        v3 = *v9 != 0;
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3, a3);
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
