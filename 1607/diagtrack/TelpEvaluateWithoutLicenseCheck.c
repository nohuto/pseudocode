/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x18004B410
 * Callers:
 *     TelGetAllAllowedTelemetryTypes @ 0x18004B3B0 (TelGetAllAllowedTelemetryTypes.c)
 * Callees:
 *     TelpReadGroupPolicySetting @ 0x18004B4AC (TelpReadGroupPolicySetting.c)
 *     TelpReadRegistryDword @ 0x18004B538 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *pvData, _DWORD *a2)
{
  __int64 result; // rax
  char v5; // [rsp+40h] [rbp+18h] BYREF

  result = TelpReadGroupPolicySetting(&v5, pvData);
  if ( v5 )
  {
    if ( a2 )
      *a2 = 0;
  }
  else
  {
    result = TelpReadRegistryDword(
               pvData,
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               L"AllowTelemetry_PolicyManager");
    if ( (_DWORD)result == -2147024894 )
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
    else if ( a2 )
    {
      *a2 = 1;
    }
  }
  return result;
}
