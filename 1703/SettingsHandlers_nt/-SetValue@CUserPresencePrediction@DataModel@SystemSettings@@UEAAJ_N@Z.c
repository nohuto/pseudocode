/*
 * XREFs of ?SetValue@CUserPresencePrediction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801A3C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall SystemSettings::DataModel::CUserPresencePrediction::SetValue(
        SystemSettings::DataModel::CUserPresencePrediction *this,
        unsigned __int8 a2)
{
  signed int result; // eax
  signed int v4; // ebx
  GUID *v5; // rcx
  signed int v6; // eax
  GUID *ActivePolicyGuid; // [rsp+50h] [rbp+18h] BYREF

  ActivePolicyGuid = 0LL;
  result = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    if ( !ActivePolicyGuid )
      return result;
    v4 = PowerWriteDCValueIndex(
           0LL,
           ActivePolicyGuid,
           &GUID_ADAPTIVE_POWER_BEHAVIOR_SUBGROUP,
           &GUID_USER_PRESENCE_PREDICTION,
           a2);
    if ( v4 )
    {
      v5 = ActivePolicyGuid;
    }
    else
    {
      v6 = PowerApplySettingChanges(&GUID_ADAPTIVE_POWER_BEHAVIOR_SUBGROUP, &GUID_USER_PRESENCE_PREDICTION);
      v5 = ActivePolicyGuid;
      v4 = v6;
      if ( !v6 )
      {
        LocalFree(ActivePolicyGuid);
        return 0;
      }
    }
    LocalFree(v5);
    if ( v4 > 0 )
      return (unsigned __int16)v4 | 0x80070000;
    return v4;
  }
  return result;
}
