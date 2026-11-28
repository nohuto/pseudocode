/*
 * XREFs of TelpCeipIsOptedInImpl @ 0x1800BF830
 * Callers:
 *     CeipIsOptedIn @ 0x1800A0280 (CeipIsOptedIn.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x1800BF7D8 (TelpReadRegistryDword.c)
 *     TelpReadGroupPolicySetting @ 0x1800BF8D0 (TelpReadGroupPolicySetting.c)
 */

__int64 TelpCeipIsOptedInImpl()
{
  LSTATUS v0; // eax
  unsigned int v1; // ebx
  LSTATUS v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF
  int pvData; // [rsp+38h] [rbp+10h] BYREF

  v0 = TelpReadGroupPolicySetting(&v4, &pvData);
  v1 = 0;
  if ( !v4 )
  {
    v0 = TelpReadRegistryDword(
           &pvData,
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
           L"AllowTelemetry_PolicyManager");
    if ( v0 == -2147024894 )
    {
      pvData = 3;
      v2 = TelpReadRegistryDword(
             &pvData,
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
             L"AllowTelemetry");
      if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147024894 )
        return 0LL;
      v0 = 0;
    }
  }
  if ( v0 < 0 )
    return 0LL;
  LOBYTE(v1) = pvData >= 2;
  return v1;
}
