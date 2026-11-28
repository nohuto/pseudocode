/*
 * XREFs of ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x180057524
 * Callers:
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x180057704 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     ?GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z @ 0x1804206E0 (-GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     GetFolderType @ 0x180057B74 (GetFolderType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct _GUID *__fastcall CFSFolder::_GetFolderType(CFSFolder *this, struct _GUID *__return_ptr retstr)
{
  GUID value; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  *retstr = FOLDERTYPEID_Generic;
  if ( (int)CFSFolder::_GetPath(this, v5) >= 0 )
    *retstr = *(struct _GUID *)GetFolderType(&value);
  return retstr;
}
