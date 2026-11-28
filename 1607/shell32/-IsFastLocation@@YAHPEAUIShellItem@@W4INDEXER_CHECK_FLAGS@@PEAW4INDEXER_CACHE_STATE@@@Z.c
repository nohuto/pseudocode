/*
 * XREFs of ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802D1454
 * Callers:
 *     CanIncludeInLibrary @ 0x18014CE1C (CanIncludeInLibrary.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802D25F0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x180435940 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     LibraryAddLocations @ 0x1804E2D8C (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804E4E44 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z @ 0x1802CF5CC (-GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z.c)
 *     ?IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802D156C (-IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

__int64 __fastcall IsFastLocation(struct IShellItem *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (unsigned int)GetAttributesFromItem(a1, 0x20000000LL) && (int)IsItemIndexed(a1, a2, &v6) >= 0 )
    return v6 != 0;
  return v4;
}
