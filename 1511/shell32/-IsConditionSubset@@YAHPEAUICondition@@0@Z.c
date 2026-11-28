/*
 * XREFs of ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805205A4
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18008447C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805203F8 (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180520BB4 (-IsNotConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805203F8 (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805209EC (-IsLeafConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180520BB4 (-IsNotConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall IsConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  unsigned int v4; // edi
  int v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v7) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v8) >= 0
    && v7 == v8
    && v7 >= 0 )
  {
    if ( v7 <= 1 )
      return (unsigned int)IsAndOrConditionSubset(a1, a2);
    if ( v7 == 2 )
      return (unsigned int)IsNotConditionSubset(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)IsLeafConditionSubset(a1, a2);
  }
  return v4;
}
