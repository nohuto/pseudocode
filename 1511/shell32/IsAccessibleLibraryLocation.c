/*
 * XREFs of IsAccessibleLibraryLocation @ 0x1804FE7F8
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x18041A870 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     GetLocationCollectionFromItem @ 0x1804DF1EC (GetLocationCollectionFromItem.c)
 *     LibraryEnsureSaveLocation @ 0x1804E03E4 (LibraryEnsureSaveLocation.c)
 *     GetAccessibleLibraryLocationCount @ 0x1804FDDE4 (GetAccessibleLibraryLocationCount.c)
 *     GetDefaultSaveLocation @ 0x1804FDEA8 (GetDefaultSaveLocation.c)
 *     GetUnsupportedPropFromLibrary @ 0x1804FE704 (GetUnsupportedPropFromLibrary.c)
 *     CreateScopeFromLibraryDescription @ 0x18050E520 (CreateScopeFromLibraryDescription.c)
 * Callees:
 *     IsLibraryLocationOwnedByAnotherMachine @ 0x1804FEB80 (IsLibraryLocationOwnedByAnotherMachine.c)
 */

_BOOL8 IsAccessibleLibraryLocation()
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine() == 0;
}
