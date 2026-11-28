/*
 * XREFs of GetPackageStatus @ 0x180014840
 * Callers:
 *     GetEffectivePackageStatusForUserSid @ 0x1800128A0 (GetEffectivePackageStatusForUserSid.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUser @ 0x180014540 (GetEffectivePackageStatusForUser.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     UpdatePackageStatus @ 0x180075120 (UpdatePackageStatus.c)
 * Callees:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180014970 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800CC8B0 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall GetPackageStatus(unsigned __int16 *a1, _DWORD *a2)
{
  __int64 v4; // rdx
  WCHAR *v5; // rax
  WCHAR v6; // cx
  int v7; // ebx
  NTSTATUS v8; // eax
  unsigned int v9; // eax
  const unsigned __int16 *v10; // r8
  unsigned int v11; // edi
  int v12; // r8d
  ULONG v14; // ebx
  int v15; // r8d
  DWORD cbData; // [rsp+30h] [rbp-1E8h] BYREF
  DWORD Type; // [rsp+34h] [rbp-1E4h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-1E0h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-1D8h] BYREF
  WCHAR SourceString[208]; // [rsp+50h] [rbp-1C8h] BYREF

  if ( !a1 || !*a1 || !a2 )
    return 87LL;
  v4 = 203LL;
  v5 = SourceString;
  while ( v4 != -2147483443 )
  {
    v6 = *(WCHAR *)((char *)v5
                  + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\"
                  - (char *)SourceString);
    if ( !v6 )
      break;
    *v5++ = v6;
    if ( !--v4 )
    {
      --v5;
      break;
    }
  }
  v7 = 0;
  *v5 = 0;
  v8 = RtlStringCchCatW(SourceString, 0xCBuLL, a1);
  if ( v8 < 0 )
  {
    v14 = RtlNtStatusToDosErrorNoTeb(v8);
    ARI::Internal::EtwGetPackageStatusError((ARI::Internal *)a1, (const unsigned __int16 *)v14, v15);
    return v14;
  }
  v9 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)hKey, 0LL);
  if ( v9 )
  {
    v11 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v9, (int)a1, v10);
    if ( v11 == 1168 )
    {
LABEL_12:
      *a2 = v7;
      return 0LL;
    }
LABEL_18:
    ARI::Internal::EtwGetPackageStatusError((ARI::Internal *)a1, (const unsigned __int16 *)v11, v12);
    return v11;
  }
  cbData = 4;
  v11 = RegQueryValueExW(hKey[0], L"PackageStatus", 0LL, &Type, Data, &cbData);
  RegCloseKey(hKey[0]);
  if ( v11 == 2 )
    goto LABEL_12;
  if ( v11 )
    goto LABEL_18;
  if ( Type == 4 )
  {
    v7 = *(_DWORD *)Data;
    goto LABEL_12;
  }
  ARI::Internal::EtwGetPackageStatusError((ARI::Internal *)a1, (const unsigned __int16 *)0x3D55, v12);
  return 15701LL;
}
