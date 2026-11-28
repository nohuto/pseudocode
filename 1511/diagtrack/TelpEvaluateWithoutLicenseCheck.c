/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x18007F6A0
 * Callers:
 *     TelGetAllAllowedTelemetryTypes @ 0x18007F640 (TelGetAllAllowedTelemetryTypes.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x18007F734 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx

  result = TelpReadRegistryDword(a1, a2, L"Software\\Policies\\Microsoft\\Windows\\DataCollection", L"AllowTelemetry");
  if ( (_DWORD)result == -2147024894 )
  {
    result = TelpReadRegistryDword(
               a1,
               v5,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               L"AllowTelemetry_PolicyManager");
    if ( (_DWORD)result == -2147024894 )
    {
      if ( a2 )
        *a2 = 2;
      *a1 = 3;
      result = TelpReadRegistryDword(
                 a1,
                 v6,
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
  else if ( a2 )
  {
    *a2 = 0;
  }
  return result;
}
