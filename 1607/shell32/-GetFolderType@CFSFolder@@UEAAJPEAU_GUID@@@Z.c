/*
 * XREFs of ?GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z @ 0x1801724F0
 * Callers:
 *     ?_EnsureFolderType@CFileSysItemString@@IEAAJXZ @ 0x1801761B4 (-_EnsureFolderType@CFileSysItemString@@IEAAJXZ.c)
 * Callees:
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x18010B2F0 (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 */

__int64 __fastcall CFSFolder::GetFolderType(const ITEMIDLIST **this, struct _GUID *a2)
{
  struct _GUID v3; // xmm0
  __int64 result; // rax
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *CFSFolder::_GetFolderType(this - 25, &v5);
  result = 0LL;
  *a2 = v3;
  return result;
}
