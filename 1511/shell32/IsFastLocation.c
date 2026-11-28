/*
 * XREFs of IsFastLocation @ 0x1804FE8A8
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802723B0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x18041A520 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     CanIncludeInLibrary @ 0x1804DED20 (CanIncludeInLibrary.c)
 *     LibraryAddLocations @ 0x1804E0068 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804E24BC (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     GetAttributesFromItem @ 0x1804F7850 (GetAttributesFromItem.c)
 *     IsItemIndexed @ 0x1804FE9A8 (IsItemIndexed.c)
 */

__int64 __fastcall IsFastLocation(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v5 = 0;
  if ( (unsigned int)GetAttributesFromItem(a1, 0x20000000u) && (int)IsItemIndexed(a1, a2, &v7) >= 0 )
    return (_DWORD)v7 != 0;
  return v5;
}
