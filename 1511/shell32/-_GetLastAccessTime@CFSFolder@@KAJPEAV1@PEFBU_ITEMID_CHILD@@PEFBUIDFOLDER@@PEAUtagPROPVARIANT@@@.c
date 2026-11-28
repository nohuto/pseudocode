/*
 * XREFs of ?_GetLastAccessTime@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindDataFromIDFolder@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180425B0C (-_FindDataFromIDFolder@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagWIN32_FIND_DATA.c)
 */

HRESULT __fastcall CFSFolder::_GetLastAccessTime(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT result; // eax
  _BYTE v6[12]; // [rsp+20h] [rbp-288h] BYREF
  FILETIME pftIn; // [rsp+2Ch] [rbp-27Ch] BYREF

  result = CFSFolder::_FindDataFromIDFolder(a1, a2, a3, (struct tagWIN32_FIND_DATA_EX *)v6);
  if ( result >= 0 )
    return InitPropVariantFromFileTime(&pftIn, a4);
  return result;
}
