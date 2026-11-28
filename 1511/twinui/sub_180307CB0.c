/*
 * XREFs of sub_180307CB0 @ 0x180307CB0
 * Callers:
 *     sub_180307860 @ 0x180307860 (sub_180307860.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 */

__int64 __fastcall sub_180307CB0(
        __int64 a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        FILETIME *lpFileTime1,
        __int64 *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  int v11; // eax
  __int64 v12; // rcx
  VARTYPE v13; // r9
  int v14; // ebx
  __int64 v15; // rax
  PROPVARIANT pvar; // [rsp+50h] [rbp-58h] BYREF

  v11 = sub_1802CCBAC(a3, (__int64)&xmmword_18063D268);
  v13 = 0;
  if ( v11 || (unsigned int)sub_1802CCBAC(v12, (__int64)&rpkey) )
  {
    v15 = *a6;
    pvar.vt = v13;
    v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v15 + 104))(a6, a3, &pvar);
    if ( v14 < 0 )
    {
LABEL_8:
      PropVariantClear(&pvar);
      return (unsigned int)v14;
    }
    if ( (unsigned int)sub_1802CCBAC(a3, (__int64)&xmmword_18063D268) )
    {
      if ( CompareFileTime(lpFileTime1, &pvar.filetime) < 0 )
      {
LABEL_7:
        *a7 = a2 + 1;
        goto LABEL_8;
      }
    }
    else if ( CompareStringEx(0LL, 8u, a4, -1, pvar.bstrVal, -1, 0LL, 0LL, 0LL) != 1 )
    {
      goto LABEL_7;
    }
    *a8 = a2;
    goto LABEL_8;
  }
  return (unsigned int)-2147467259;
}
