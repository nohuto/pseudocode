/*
 * XREFs of ?_GetFreeSpace@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F1D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@Z @ 0x180440AA0 (-_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@.c)
 */

__int64 __fastcall CFSFolder::_GetFreeSpace(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  ULARGE_INTEGER v6; // [rsp+30h] [rbp-28h] BYREF
  union _ULARGE_INTEGER v7; // [rsp+38h] [rbp-20h] BYREF
  union _ULARGE_INTEGER v8; // [rsp+40h] [rbp-18h] BYREF

  result = CFSFolder::_GetSpaceHelper(a1, a2, a3, &v6, &v8, &v7);
  if ( (int)result >= 0 )
  {
    a4->vt = 21;
    a4->uhVal = v6;
    return 0LL;
  }
  return result;
}
