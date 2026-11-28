/*
 * XREFs of ?_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z @ 0x1804242B8
 * Callers:
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F8000 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041EA60 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z @ 0x18045FF2C (-GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CFSFolder::_CompareModifiedDate(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct IDFOLDER *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        const struct IDFOLDER *a5)
{
  unsigned int v6; // ebx
  FILETIME FileTime2; // [rsp+20h] [rbp-38h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0xFFFF;
  if ( GetDateModifiedFromPIDL(a2, a3, &FileTime1) >= 0 && GetDateModifiedFromPIDL(a4, a5, &FileTime2) >= 0 )
    return (unsigned __int16)CompareFileTime(&FileTime1, &FileTime2);
  return v6;
}
