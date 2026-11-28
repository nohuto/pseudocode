/*
 * XREFs of ?_GetParsingPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440560
 * Callers:
 *     <none>
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetParsingPath(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
             (char *)a1 + 312,
             a2,
             v6,
             260LL);
  if ( (int)result >= 0 )
    return InitPropVariantFromStringEx(v6, 8LL, a4);
  return result;
}
