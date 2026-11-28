/*
 * XREFs of ?_GetPercentFull@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@Z @ 0x18042A260 (-_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@.c)
 */

__int64 __fastcall CFSFolder::_GetPercentFull(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  ULONGLONG v6; // rax
  union _ULARGE_INTEGER v7; // [rsp+30h] [rbp-28h] BYREF
  union _ULARGE_INTEGER v8; // [rsp+38h] [rbp-20h] BYREF
  union _ULARGE_INTEGER v9; // [rsp+40h] [rbp-18h] BYREF

  result = CFSFolder::_GetSpaceHelper(a1, a2, a3, &v7, &v8, &v9);
  if ( (int)result >= 0 )
  {
    if ( v8.QuadPart )
      v6 = 100 * (v8.QuadPart - v7.QuadPart) / v8.QuadPart;
    else
      LODWORD(v6) = 0;
    a4->lVal = v6;
    a4->vt = 19;
    return 0LL;
  }
  return result;
}
