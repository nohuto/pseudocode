/*
 * XREFs of TelGetAllAllowedTelemetryTypes @ 0x1800026F0
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180002C2C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     TelIsTelemetryTypeAllowed @ 0x18016B29C (TelIsTelemetryTypeAllowed.c)
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x18000274C (TelpEvaluateWithoutLicenseCheck.c)
 */

__int64 __fastcall TelGetAllAllowedTelemetryTypes(_DWORD *a1)
{
  int v2; // eax
  int v3; // edx
  int v4; // edi
  int v5; // edx
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0;
  v2 = TelpEvaluateWithoutLicenseCheck(&pvData);
  v3 = pvData;
  v4 = v2;
  if ( v2 >= 0 && !pvData )
  {
    Data = 0;
    ResultDataSize = 4;
    NtQueryLicenseValue(&stru_18024A2E8, 0LL, &Data, 4u, &ResultDataSize);
    v3 = pvData;
    if ( Data != 1 )
      v3 = 1;
  }
  if ( v4 >= 0 )
  {
    if ( v3 )
    {
      v5 = v3 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          *a1 |= 4u;
        *a1 |= 2u;
      }
      *a1 |= 1u;
    }
    return 0;
  }
  return (unsigned int)v4;
}
