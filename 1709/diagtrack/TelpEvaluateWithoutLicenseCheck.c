/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x180156B10
 * Callers:
 *     TelEvaluateActiveSettingAuthority @ 0x180156C40 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x180156BF0 (TelpReadRegistryDword.c)
 *     TelpReadGroupPolicySetting @ 0x180156E64 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180157148 (TelpReadMdmSetting.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(int *pvData, _DWORD *a2)
{
  int RegistryDword; // edi
  int Data; // [rsp+60h] [rbp+18h] BYREF
  ULONG ResultDataSize; // [rsp+68h] [rbp+20h] BYREF

  LOBYTE(Data) = 1;
  RegistryDword = TelpReadGroupPolicySetting(&Data, pvData);
  if ( (_BYTE)Data )
  {
    if ( a2 )
      *a2 = 0;
  }
  else
  {
    RegistryDword = TelpReadMdmSetting(&Data, pvData);
    if ( (_BYTE)Data )
    {
      if ( a2 )
        *a2 = 1;
    }
    else
    {
      if ( a2 )
        *a2 = 2;
      RegistryDword = TelpReadRegistryDword(
                        pvData,
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                        L"AllowTelemetry");
      if ( RegistryDword == -2147024894 )
      {
        Data = 3;
        ResultDataSize = 4;
        RegistryDword = 0;
        NtQueryLicenseValue(&stru_18026C248, 0LL, &Data, 4u, &ResultDataSize);
        *pvData = Data;
      }
      if ( RegistryDword >= 0 )
        return 0;
    }
  }
  return (unsigned int)RegistryDword;
}
