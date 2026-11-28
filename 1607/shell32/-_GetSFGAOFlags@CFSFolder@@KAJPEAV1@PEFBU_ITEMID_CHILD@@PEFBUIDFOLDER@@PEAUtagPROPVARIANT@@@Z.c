/*
 * XREFs of ?_GetSFGAOFlags@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetSFGAOFlags(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  const struct _ITEMID_CHILD *v6; // [rsp+30h] [rbp-28h] BYREF
  LONG v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v7 = 2130427903;
  result = (*(__int64 (__fastcall **)(char *, __int64, const struct _ITEMID_CHILD **, LONG *))(*((_QWORD *)a1 + 6) + 72LL))(
             (char *)a1 + 48,
             1LL,
             &v6,
             &v7);
  if ( (int)result >= 0 )
  {
    a4->vt = 19;
    a4->lVal = v7;
    return 0LL;
  }
  return result;
}
