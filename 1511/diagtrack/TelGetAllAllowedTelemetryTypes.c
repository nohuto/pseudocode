/*
 * XREFs of TelGetAllAllowedTelemetryTypes @ 0x18007F640
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18007F25C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x18007F6A0 (TelpEvaluateWithoutLicenseCheck.c)
 */

__int64 __fastcall TelGetAllAllowedTelemetryTypes(_DWORD *a1)
{
  int v2; // eax
  int v3; // edx
  int v4; // edi
  int v5; // edx
  char v7; // al
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0;
  v2 = TelpEvaluateWithoutLicenseCheck(&v8, &Data);
  v3 = v8;
  v4 = v2;
  if ( v2 >= 0 && !v8 )
  {
    if ( (dword_180177240 & 1) != 0 )
    {
      v7 = byte_180177244;
    }
    else
    {
      Data = 0;
      ResultDataSize = 4;
      dword_180177240 |= 1u;
      NtQueryLicenseValue(&stru_180175830, 0LL, &Data, 4u, &ResultDataSize);
      v3 = v8;
      if ( Data == 1 )
      {
        byte_180177244 = 1;
        goto LABEL_3;
      }
      v7 = 0;
      byte_180177244 = 0;
    }
    if ( !v7 )
      v3 = 1;
  }
LABEL_3:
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
