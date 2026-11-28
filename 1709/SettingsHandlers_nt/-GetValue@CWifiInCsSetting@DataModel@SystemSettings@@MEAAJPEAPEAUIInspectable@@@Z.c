/*
 * XREFs of ?GetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180179510
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x18017A488 (-g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z.c)
 */

int __fastcall SystemSettings::DataModel::CWifiInCsSetting::GetValue(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        const struct _GUID *a4)
{
  unsigned int v4; // ebx
  int result; // eax
  struct IInspectable **v8; // r8
  _DWORD *v9; // rcx
  unsigned int *v10; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v11 = 0;
  *a2 = 0LL;
  LOBYTE(a4) = 1;
  result = SystemSettings::DataModel::g_GetPowerSetting(
             0LL,
             (struct _GUID *)&NO_SUBGROUP_GUID,
             &GUID_CONNECTIVITY_IN_STANDBY,
             a4,
             (bool)&v11,
             v10);
  if ( result >= 0 )
  {
    v9 = &unk_180289530;
    while ( *v9 != v11 )
    {
      ++v4;
      v9 += 4;
      if ( v4 >= 3 )
        goto LABEL_7;
    }
    *((_DWORD *)this + 54) = v4;
    result = SystemSettings::DataModel::GetResourceStringValue(
               *(&SystemSettings::DataModel::CWifiInCsSetting::_sc_rgOPTIONS + 2 * v4),
               a2,
               v8);
LABEL_7:
    if ( v4 == 3 )
      return -2147418113;
  }
  return result;
}
