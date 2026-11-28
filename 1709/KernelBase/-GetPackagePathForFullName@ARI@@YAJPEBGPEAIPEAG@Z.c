/*
 * XREFs of ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077360
 * Callers:
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180051D70 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackagePathByFullName @ 0x180077340 (GetPackagePathByFullName.c)
 *     GetPackagePath @ 0x1800D2010 (GetPackagePath.c)
 * Callees:
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800085D8 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180052D08 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077450 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

ULONG __fastcall ARI::GetPackagePathForFullName(ARI *this, HKEY a2, unsigned int *a3, unsigned __int16 *a4)
{
  WCHAR *v5; // rax
  __int64 v8; // rdx
  WCHAR v9; // cx
  NTSTATUS v10; // eax
  unsigned __int16 *v11; // r9
  int PackagePath_CurrentUser; // ecx
  unsigned __int16 *v13; // r9
  unsigned int PackagePath_LocalMachine; // eax
  const unsigned __int16 *v16; // r8
  struct HKEY__ v17; // [rsp+20h] [rbp-208h] BYREF
  WCHAR SourceString[232]; // [rsp+30h] [rbp-1F8h] BYREF

  v5 = SourceString;
  v8 = 231LL;
  while ( v8 != -2147483415 )
  {
    v9 = *(WCHAR *)((char *)v5
                  + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\R"
                             "epository\\Packages\\"
                  - (char *)SourceString);
    if ( !v9 )
      break;
    *v5++ = v9;
    if ( !--v8 )
    {
      --v5;
      break;
    }
  }
  *v5 = 0;
  v10 = RtlStringCchCatW(SourceString, 231LL, (char *)this);
  if ( v10 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v10);
  v17.unused = *(_DWORD *)a2;
  PackagePath_CurrentUser = ARI::GetPackagePath_CurrentUser(SourceString, &v17, a3, v11);
  if ( PackagePath_CurrentUser == 2 )
  {
    PackagePath_LocalMachine = ARI::GetPackagePath_LocalMachine(SourceString, a2, a3, v13);
    return ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)PackagePath_LocalMachine, this, v16);
  }
  else
  {
    *(_DWORD *)a2 = v17.unused;
    return PackagePath_CurrentUser;
  }
}
