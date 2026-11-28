/*
 * XREFs of ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000CD20
 * Callers:
 *     GetPackagePathByFullName @ 0x18000CC60 (GetPackagePathByFullName.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000F698 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackagePath @ 0x1800B9E80 (GetPackagePath.c)
 * Callees:
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000B378 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000CC88 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000E168 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800107E0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013040 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

ULONG __fastcall ARI::GetPackagePathForFullName(ARI *this, HKEY a2, unsigned int *a3, unsigned __int16 *a4)
{
  NTSTATUS v7; // eax
  unsigned __int16 *v8; // r9
  LSTATUS PackagePath_CurrentUser; // ecx
  unsigned __int16 *v10; // r9
  unsigned int PackagePath_LocalMachine; // eax
  const unsigned __int16 *v13; // r8
  struct HKEY__ v14; // [rsp+20h] [rbp-208h] BYREF
  WCHAR SourceString[232]; // [rsp+30h] [rbp-1F8h] BYREF

  RtlStringCchCopyW(
    SourceString,
    0xE7uLL,
    L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages\\");
  v7 = RtlStringCchCatW(SourceString, 0xE7uLL, (const unsigned __int16 *)this);
  if ( v7 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v7);
  v14.unused = *(_DWORD *)a2;
  PackagePath_CurrentUser = ARI::GetPackagePath_CurrentUser(SourceString, &v14, a3, v8);
  if ( PackagePath_CurrentUser == 2 )
  {
    PackagePath_LocalMachine = ARI::GetPackagePath_LocalMachine(SourceString, a2, a3, v10);
    return ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)PackagePath_LocalMachine, (int)this, v13);
  }
  else
  {
    *(_DWORD *)a2 = v14.unused;
    return PackagePath_CurrentUser;
  }
}
