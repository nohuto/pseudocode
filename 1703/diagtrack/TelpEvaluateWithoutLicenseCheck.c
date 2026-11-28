/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x18000274C
 * Callers:
 *     TelGetAllAllowedTelemetryTypes @ 0x1800026F0 (TelGetAllAllowedTelemetryTypes.c)
 * Callees:
 *     TelpReadGroupPolicySetting @ 0x1800027E0 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1800029E0 (TelpReadMdmSetting.c)
 *     TelpReadRegistryDword @ 0x180002BDC (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *pvData, _DWORD *a2)
{
  __int64 result; // rax
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 1;
  result = TelpReadGroupPolicySetting(&v5, pvData);
  if ( v5 )
  {
    if ( a2 )
      *a2 = 0;
  }
  else
  {
    result = TelpReadMdmSetting(&v5, pvData);
    if ( v5 )
    {
      if ( a2 )
        *a2 = 1;
    }
    else
    {
      if ( a2 )
        *a2 = 2;
      *pvData = 3;
      result = TelpReadRegistryDword(
                 pvData,
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                 L"AllowTelemetry");
      if ( (_DWORD)result == -2147024894 || (int)result >= 0 )
        return 0LL;
    }
  }
  return result;
}
