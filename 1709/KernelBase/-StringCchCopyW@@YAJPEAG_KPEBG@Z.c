/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062FC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     EnumerateExtensionNames @ 0x180009500 (EnumerateExtensionNames.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180014530 (-WerpInitPEBStore@@YAJXZ.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     PathCchCombineEx @ 0x180043EC0 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180044320 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180049090 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180049F6C (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     UrlCanonicalizeW @ 0x18004C470 (UrlCanonicalizeW.c)
 *     GetExtensionProgIds @ 0x180056E30 (GetExtensionProgIds.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180057234 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180058530 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     SHExpandEnvironmentStringsW @ 0x18005E720 (SHExpandEnvironmentStringsW.c)
 *     PathRelativePathToW @ 0x18005FF30 (PathRelativePathToW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180060164 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x180060404 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     PathRemoveBlanksW @ 0x1800612B0 (PathRemoveBlanksW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18007586C (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180076088 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     PathCchAddExtension @ 0x180077710 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007BDF0 (PathCchStripPrefix.c)
 *     PathStripPathW @ 0x18007C680 (PathStripPathW.c)
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18008696C (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 *     PathCchRenameExtension @ 0x1800B3D90 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B3ECC (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B442C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B4548 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800B5C70 (UrlFixupW.c)
 *     PathAddExtensionW @ 0x1800C61D0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800C6310 (PathRenameExtensionW.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800D9AD4 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     WerpGetDebugger @ 0x1800DD75C (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x1800DDB24 (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800DE62C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterMetadata @ 0x1800DE9AC (WerpRegisterMetadata.c)
 *     URLSubstitution @ 0x1800EB830 (URLSubstitution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r10d
  __int64 v4; // r9
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - a1;
      while ( v4 + a2 )
      {
        v6 = *(_WORD *)&a1[v5];
        if ( !v6 )
          break;
        *(_WORD *)a1 = v6;
        a1 += 2;
        if ( !--a2 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      a1 -= 2;
      v3 = -2147024774;
    }
  }
  *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}
