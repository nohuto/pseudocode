/*
 * XREFs of KIsSideloadingEnabled @ 0x180007D74
 * Callers:
 *     IsSideloadingEnabled @ 0x180007D30 (IsSideloadingEnabled.c)
 * Callees:
 *     KIsUnlockSettingEnabled @ 0x18006E9AC (KIsUnlockSettingEnabled.c)
 */

NTSTATUS __fastcall KIsSideloadingEnabled(_BYTE *a1)
{
  NTSTATUS result; // eax
  int v3; // [rsp+30h] [rbp-28h] BYREF
  const WCHAR *v4; // [rsp+38h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF
  ULONG ResultDataSize; // [rsp+78h] [rbp+20h] BYREF
  int Data; // [rsp+80h] [rbp+28h] BYREF
  ULONG Type; // [rsp+88h] [rbp+30h] BYREF

  *a1 = 0;
  v3 = 2621478;
  v4 = L"AllowAllTrustedApps";
  v6 = 0xFFFF;
  result = KIsUnlockSettingEnabled(&v3, &v6);
  if ( result >= 0 )
  {
    if ( v6 == 1 )
    {
LABEL_3:
      *a1 = 1;
      return result;
    }
    if ( v6 == 0xFFFF )
    {
      RtlInitUnicodeString(&DestinationString, L"AppXDeploymentServer-License-AllowAllTrustedApps");
      result = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
      if ( result < 0 || ResultDataSize != 4 || Data != 1 )
        return 0;
      goto LABEL_3;
    }
  }
  return result;
}
