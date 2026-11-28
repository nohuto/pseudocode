/*
 * XREFs of ?GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009DA80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1800A0EB4 (-_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1210 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::GetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // r14
  __int64 result; // rax
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  char v11; // cl
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8

  *a3 = 0LL;
  v3 = (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64);
  result = SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues((SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64));
  if ( (int)result >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v8) )
      return SystemSettings::DataModel::CNetworkSelectionSetting::_GetRoamingList(v3, a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030AAD8, v9) )
    {
      v11 = *((_BYTE *)this + 914);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030A868, v10) )
    {
      v11 = *((_BYTE *)this + 916);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030AA30, v12) )
    {
      v11 = *((_BYTE *)this + 917);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030A890, v13) )
    {
      v11 = *((_BYTE *)this + 918);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v14) )
      return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CNetworkSelectionSetting *, struct IInspectable **))(*(_QWORD *)v3 + 16LL))(
               v3,
               a3);
    else
      return 2147942487LL;
  }
  return result;
}
