/*
 * XREFs of ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800DEB64
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800E0960 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsGPDisableLocation@DataModel@SystemSettings@@YA_NPEAUHKEY__@@@Z @ 0x1800E012C (-IsGPDisableLocation@DataModel@SystemSettings@@YA_NPEAUHKEY__@@@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  bool v2; // bl
  HKEY v3; // rdx
  HKEY v4; // rdx
  int (__fastcall *v5)(int *); // rsi
  bool result; // al
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !_wcsicmp(*((const wchar_t **)this + 22), L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
  {
    if ( SystemSettings::DataModel::IsGPDisableLocation((SystemSettings::DataModel *)0xFFFFFFFF80000002LL, v3)
      || SystemSettings::DataModel::IsGPDisableLocation((SystemSettings::DataModel *)0xFFFFFFFF80000001LL, v4) )
    {
      v2 = 1;
    }
    v5 = (int (__fastcall *)(int *))*((_QWORD *)this + 25);
    if ( v5 )
    {
      v7 = 0;
      if ( v5(&v7) < 0 || !v7 )
        v2 = 1;
    }
  }
  result = v2;
  *((_BYTE *)this + 184) = v2;
  return result;
}
