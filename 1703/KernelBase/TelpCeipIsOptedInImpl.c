/*
 * XREFs of TelpCeipIsOptedInImpl @ 0x180074AA8
 * Callers:
 *     CeipIsOptedIn @ 0x180074AA0 (CeipIsOptedIn.c)
 * Callees:
 *     TelpReadGroupPolicySetting @ 0x180074B40 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180074D60 (TelpReadMdmSetting.c)
 *     TelpReadRegistryDword @ 0x180074F74 (TelpReadRegistryDword.c)
 */

__int64 TelpCeipIsOptedInImpl()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF
  int pvData; // [rsp+38h] [rbp+10h] BYREF

  v4 = 1;
  v0 = TelpReadGroupPolicySetting(&v4, &pvData);
  v1 = 0;
  if ( !v4 )
  {
    v0 = TelpReadMdmSetting(&v4, &pvData);
    if ( !v4 )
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
  if ( v0 >= 0 )
  {
    LOBYTE(v1) = pvData >= 2;
    return v1;
  }
  return 0LL;
}
