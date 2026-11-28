/*
 * XREFs of ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x18010B2F0
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18010A030 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z @ 0x1801724F0 (-GetFolderType@CFSFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1802585DC (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     GetFolderType @ 0x1800B15EC (GetFolderType.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

struct _GUID *__fastcall CFSFolder::_GetFolderType(const ITEMIDLIST **this, struct _GUID *__return_ptr retstr)
{
  int Path; // eax
  IUnknown *v5; // rdx
  GUID value; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  *retstr = FOLDERTYPEID_Generic;
  Path = CFSFolder::_GetPath((CFSFolder *)this, v8);
  v5 = 0LL;
  if ( Path >= 0 )
  {
    if ( this )
      v5 = (IUnknown *)(this + 6);
    *retstr = *GetFolderType(&value, v5, v8, this[54]);
  }
  return retstr;
}
