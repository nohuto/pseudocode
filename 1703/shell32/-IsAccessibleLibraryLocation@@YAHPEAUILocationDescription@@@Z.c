/*
 * XREFs of ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1801C3C60
 * Callers:
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1801C0CC0 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x180238898 (-GetUnsupportedPropFromLibrary@@YA-AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1802D2BB0 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803A87C0 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C414C (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetLocationCollectionFromItem @ 0x18046321C (GetLocationCollectionFromItem.c)
 *     LibraryEnsureSaveLocation @ 0x180464134 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1801C436C (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 */

_BOOL8 __fastcall IsAccessibleLibraryLocation(struct ILocationDescription *a1)
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine(a1) == 0;
}
