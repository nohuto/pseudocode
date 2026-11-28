/*
 * XREFs of ?SetValue@CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18008E730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::SetValue(
        SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *this,
        char a2)
{
  signed int v3; // edi
  signed int result; // eax
  GUID *v5; // rdx
  signed int v6; // eax
  GUID *v7; // rcx
  DWORD v8; // eax
  signed int v9; // ebx
  DWORD active; // eax
  DWORD DcValueIndex; // [rsp+50h] [rbp+20h] BYREF
  GUID *ActivePolicyGuid; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  ActivePolicyGuid = 0LL;
  DcValueIndex = 0;
  result = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v5 = ActivePolicyGuid;
    if ( !ActivePolicyGuid )
      return result;
    if ( a2 )
    {
      v6 = PowerReadDCDefaultIndex(
             0LL,
             ActivePolicyGuid,
             &GUID_ENERGY_SAVER_SUBGROUP,
             &GUID_ENERGY_SAVER_BRIGHTNESS,
             &DcValueIndex);
      v3 = v6;
      if ( v6 > 0 )
        v3 = (unsigned __int16)v6 | 0x80070000;
      if ( v3 < 0 )
      {
        v7 = ActivePolicyGuid;
LABEL_8:
        LocalFree(v7);
        return v3;
      }
      v5 = ActivePolicyGuid;
      v8 = DcValueIndex;
    }
    else
    {
      v8 = 100;
      DcValueIndex = 100;
    }
    v9 = PowerWriteDCValueIndex(0LL, v5, &GUID_ENERGY_SAVER_SUBGROUP, &GUID_ENERGY_SAVER_BRIGHTNESS, v8);
    if ( v9 )
    {
      v7 = ActivePolicyGuid;
    }
    else
    {
      active = PowerSetActiveScheme(0LL, ActivePolicyGuid);
      v7 = ActivePolicyGuid;
      v9 = active;
      if ( !active )
        goto LABEL_8;
    }
    LocalFree(v7);
    if ( v9 > 0 )
      return (unsigned __int16)v9 | 0x80070000;
    return v9;
  }
  return result;
}
