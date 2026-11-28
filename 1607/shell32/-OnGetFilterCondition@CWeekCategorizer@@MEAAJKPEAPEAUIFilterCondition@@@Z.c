/*
 * XREFs of ?OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802BA050
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x1802B7F6C (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 *     ?_GetFilterName@CWeekCategorizer@@IEAAJKPEAGK@Z @ 0x1802BBC38 (-_GetFilterName@CWeekCategorizer@@IEAAJKPEAGK@Z.c)
 */

__int64 __fastcall CWeekCategorizer::OnGetFilterCondition(
        CWeekCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3,
        unsigned int a4)
{
  const unsigned __int16 *v6; // rdx
  int FilterName; // ebx
  const unsigned __int16 *v9; // [rsp+28h] [rbp-850h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-838h] BYREF
  unsigned __int16 v11[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  FilterName = CWeekCategorizer::_GetFilterName(this, a2, v11, a4);
  if ( FilterName >= 0 )
  {
    pvar.vt = 19;
    pvar.lVal = a2;
    FilterName = CreateFilterConditionValueEx(v11, v6, &PKEY_Week, 1u, &pvar, v9, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)FilterName;
}
