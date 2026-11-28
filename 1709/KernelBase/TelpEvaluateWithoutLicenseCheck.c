/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x18007A344
 * Callers:
 *     CeipIsOptedIn @ 0x18007A320 (CeipIsOptedIn.c)
 * Callees:
 *     TelpReadGroupPolicySetting @ 0x18007A400 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x18007A620 (TelpReadMdmSetting.c)
 *     TelpReadRegistryDword @ 0x18007A834 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *pvData, __int64 a2)
{
  int RegistryDword; // ebx
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+18h] BYREF

  Data = a2;
  LOBYTE(Data) = 1;
  RegistryDword = TelpReadGroupPolicySetting(&Data, pvData);
  if ( !(_BYTE)Data )
  {
    RegistryDword = TelpReadMdmSetting(&Data, pvData);
    if ( !(_BYTE)Data )
    {
      RegistryDword = TelpReadRegistryDword(
                        pvData,
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                        L"AllowTelemetry");
      if ( RegistryDword == -2147024894 )
      {
        LODWORD(Data) = 3;
        ResultDataSize = 4;
        RegistryDword = 0;
        NtQueryLicenseValue(&stru_1802304B0, 0LL, &Data, 4u, &ResultDataSize);
        *pvData = Data;
      }
      if ( RegistryDword >= 0 )
        return 0;
    }
  }
  return (unsigned int)RegistryDword;
}
