/*
 * XREFs of CanIncludeInLibrary @ 0x1804DED20
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0CC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D5BA0 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 * Callees:
 *     ItemIsSystemDrive @ 0x1802459D0 (ItemIsSystemDrive.c)
 *     CanIndexLocation @ 0x1804FD9FC (CanIndexLocation.c)
 *     IsFastLocation @ 0x1804FE8A8 (IsFastLocation.c)
 *     IsItemUnderLibrary @ 0x1804FEA60 (IsItemUnderLibrary.c)
 *     IsValidLibraryLocation @ 0x1804FF178 (IsValidLibraryLocation.c)
 */

__int64 __fastcall CanIncludeInLibrary(__int64 a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)IsValidLibraryLocation(a1) )
    return 0;
  if ( (unsigned int)IsItemUnderLibrary(a1) )
    return 0;
  if ( ItemIsSystemDrive(a1) )
    return 0;
  v2 = 1;
  if ( !(unsigned int)CanIndexLocation(a1, 0LL) && !(unsigned int)IsFastLocation(a1, 1LL) )
    return 0;
  return v2;
}
