/*
 * XREFs of ?_GetLastWriteTime@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804280F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x18042B368 (-_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 *     ?GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z @ 0x18045FF2C (-GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLastWriteTime(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  const struct IDFOLDER *v5; // rdx
  const struct _ITEMIDLIST_RELATIVE *v6; // r10
  unsigned int v7; // edi
  FILETIME pftIn; // [rsp+20h] [rbp-18h] BYREF

  pftIn = 0LL;
  v7 = 0;
  if ( (unsigned int)CFSFolder::_IsReal(a1, a3) && GetDateModifiedFromPIDL(v6, v5, &pftIn) >= 0 )
  {
    return (unsigned int)InitPropVariantFromFileTime(&pftIn, a4);
  }
  else
  {
    *(_QWORD *)&a4->vt = 0LL;
    a4->hVal.QuadPart = 0LL;
    a4->bstrblobVal.pData = 0LL;
  }
  return v7;
}
