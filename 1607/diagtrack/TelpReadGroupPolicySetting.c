/*
 * XREFs of TelpReadGroupPolicySetting @ 0x18004B4AC
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x18004B410 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x18004B538 (TelpReadRegistryDword.c)
 *     TelpReadUsersGroupPolicySetting @ 0x18004B590 (TelpReadUsersGroupPolicySetting.c)
 */

__int64 __fastcall TelpReadGroupPolicySetting(_BYTE *a1, int *a2)
{
  bool v4; // di
  int v6; // eax
  bool v7; // cc
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 3;
  v8[0] = 3;
  v4 = (unsigned int)TelpReadRegistryDword(
                       &v10,
                       HKEY_LOCAL_MACHINE,
                       L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
                       L"AllowTelemetry") != -2147024894;
  TelpReadUsersGroupPolicySetting(&v9, v8);
  if ( v9 || v4 )
  {
    v6 = v8[0];
    v7 = v10 < v8[0];
    *a1 = 1;
    if ( v7 )
      v6 = v10;
    *a2 = v6;
  }
  else
  {
    *a1 = 0;
  }
  return 0LL;
}
