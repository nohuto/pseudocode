/*
 * XREFs of ?PathIsRemovable@@YAHPEBG@Z @ 0x180194C18
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x180437EBC (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x18048E700 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsRemovable(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  int DriveNumberW; // eax
  const WCHAR *v4; // rax
  UINT DriveTypeW; // eax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v4 = PathBuildRootW(&pszRoot, DriveNumberW);
    DriveTypeW = GetDriveTypeW(v4);
    if ( DriveTypeW == 5 || DriveTypeW == 0x4000 || DriveTypeW == 2 )
      return 1;
  }
  return v1;
}
