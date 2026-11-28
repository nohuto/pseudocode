/*
 * XREFs of ?SetFlags@CExtractIcon@@UEAAJI@Z @ 0x180042A10
 * Callers:
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1800202FC (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractIcon::SetFlags(CExtractIcon *this, int a2)
{
  *((_DWORD *)this + 2) = a2;
  return 0LL;
}
