/*
 * XREFs of ?GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z @ 0x1804206E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x180057524 (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 */

__int64 __fastcall CFSFolder::GetFolderType(CFSFolder *this, struct _GUID *a2)
{
  struct _GUID v3; // xmm0
  __int64 result; // rax
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *CFSFolder::_GetFolderType((CFSFolder *)((char *)this - 200), &v5);
  result = 0LL;
  *a2 = v3;
  return result;
}
