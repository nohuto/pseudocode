/*
 * XREFs of TelGetAllAllowedTelemetryTypes @ 0x180156DEC
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180091C1C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     TelIsTelemetryTypeAllowed @ 0x180156E30 (TelIsTelemetryTypeAllowed.c)
 * Callees:
 *     TelEvaluateActiveSettingAuthority @ 0x180156C40 (TelEvaluateActiveSettingAuthority.c)
 */

__int64 __fastcall TelGetAllAllowedTelemetryTypes(_DWORD *a1)
{
  __int64 result; // rax
  int pvData; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  result = TelEvaluateActiveSettingAuthority(&pvData, &v4);
  if ( (int)result >= 0 )
  {
    if ( pvData )
    {
      if ( pvData != 1 )
      {
        if ( pvData != 2 )
          *a1 |= 4u;
        *a1 |= 2u;
      }
      *a1 |= 1u;
    }
    return 0LL;
  }
  return result;
}
