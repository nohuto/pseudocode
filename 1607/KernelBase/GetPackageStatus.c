/*
 * XREFs of GetPackageStatus @ 0x18000E070
 * Callers:
 *     UpdatePackageStatus @ 0x180007C90 (UpdatePackageStatus.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUser @ 0x18000D030 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000E168 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800107E0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013040 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800B9F14 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall GetPackageStatus(unsigned __int16 *a1, _DWORD *a2)
{
  int v2; // ebx
  NTSTATUS v5; // eax
  unsigned int v6; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // eax
  int v9; // r8d
  unsigned int v10; // r14d
  const unsigned __int16 *v12; // rdx
  ULONG v13; // ebx
  __int64 v14; // rdx
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+34h] [rbp-CCh] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceString[208]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  if ( a1 && a2 )
  {
    RtlStringCchCopyW(
      SourceString,
      0xCBuLL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\");
    v5 = RtlStringCchCatW(SourceString, 0xCBuLL, a1);
    if ( v5 < 0 )
    {
      v13 = RtlNtStatusToDosErrorNoTeb(v5);
      v14 = v13;
    }
    else
    {
      v6 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)hKey, 0LL);
      if ( v6 )
      {
        v8 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v6, (int)a1, v7);
        v10 = v8;
        if ( v8 == 1168 )
        {
LABEL_6:
          *a2 = v2;
          return 0LL;
        }
        v12 = (const unsigned __int16 *)v8;
        goto LABEL_12;
      }
      cbData = 4;
      v10 = RegQueryValueExW(hKey[0], L"PackageStatus", 0LL, &Type, Data, &cbData);
      RegCloseKey(hKey[0]);
      if ( v10 == 2 )
        goto LABEL_6;
      if ( v10 )
      {
        v12 = (const unsigned __int16 *)v10;
LABEL_12:
        ARI::Internal::EtwGetPackageStatusError((ARI::Internal *)a1, v12, v9);
        return v10;
      }
      if ( Type == 4 )
      {
        v2 = *(_DWORD *)Data;
        goto LABEL_6;
      }
      v13 = 15701;
      v14 = 15701LL;
    }
    ARI::Internal::EtwGetPackageStatusError((ARI::Internal *)a1, (const unsigned __int16 *)v14, v9);
    return v13;
  }
  return 87LL;
}
