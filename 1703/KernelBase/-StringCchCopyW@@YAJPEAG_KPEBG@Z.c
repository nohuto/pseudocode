/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180004ACC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathCchRenameExtension @ 0x1800066C0 (PathCchRenameExtension.c)
 *     PathRelativePathToW @ 0x180006D60 (PathRelativePathToW.c)
 *     WerpGetRestartCommandLine @ 0x180007368 (WerpGetRestartCommandLine.c)
 *     PathStripPathW @ 0x180007400 (PathStripPathW.c)
 *     SHLoadIndirectStringInternal @ 0x18000AB40 (SHLoadIndirectStringInternal.c)
 *     UrlCanonicalizeW @ 0x18000DC60 (UrlCanonicalizeW.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x18000DEEC (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18000E048 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18000F694 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18000FFA4 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180010048 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     PathCchAddExtension @ 0x180010220 (PathCchAddExtension.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180010A54 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180011408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180035F60 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037960 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathRemoveBlanksW @ 0x18005D110 (PathRemoveBlanksW.c)
 *     SHExpandEnvironmentStringsW @ 0x180067CD0 (SHExpandEnvironmentStringsW.c)
 *     PathCchStripPrefix @ 0x180075090 (PathCchStripPrefix.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180076D2C (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     EnumerateExtensionNames @ 0x1800781D0 (EnumerateExtensionNames.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B1DC0 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B231C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2438 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800B3D20 (UrlFixupW.c)
 *     PathAddExtensionW @ 0x1800C3430 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800C3570 (PathRenameExtensionW.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CB270 (GetExtensionApplicationUserModelId.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800D06D4 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     WerpGetDebugger @ 0x1800D43F4 (WerpGetDebugger.c)
 *     WerpRegisterMetadata @ 0x1800D532C (WerpRegisterMetadata.c)
 *     URLSubstitution @ 0x1800E1950 (URLSubstitution.c)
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
