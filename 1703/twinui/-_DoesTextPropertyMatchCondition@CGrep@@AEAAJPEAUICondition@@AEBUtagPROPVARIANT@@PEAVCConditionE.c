/*
 * XREFs of ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x1803868A8
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803816F0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180382A0C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180384E38 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetLocaleFromCondition @ 0x1804B7338 (GetLocaleFromCondition.c)
 */

__int64 __fastcall CGrep::_DoesTextPropertyMatchCondition(
        CGrep *this,
        ICondition *pc,
        tagPROPVARIANT *propvarValue,
        CConditionEvaluator *pGrepEval,
        int *pfMatch)
{
  int v8; // ebx
  int LocaleFromCondition; // eax
  unsigned int v10; // edx
  unsigned int lcidForContent; // [rsp+60h] [rbp-68h] BYREF
  tagCONDITION_OPERATION operation; // [rsp+64h] [rbp-64h] BYREF
  tagPROPVARIANT propvarFilter; // [rsp+68h] [rbp-60h] BYREF
  _tagpropertykey pkeyCondition; // [rsp+80h] [rbp-48h] BYREF

  *pfMatch = 0;
  v8 = SHGetComparisonInfo(pc, &pkeyCondition, &operation, &propvarFilter);
  if ( v8 >= 0 )
  {
    LocaleFromCondition = GetLocaleFromCondition(pc, &lcidForContent);
    v10 = lcidForContent;
    if ( LocaleFromCondition < 0 )
      v10 = 0;
    v8 = CConditionEvaluator::LikeOpCompareValues(
           pGrepEval,
           &propvarFilter,
           propvarValue,
           operation,
           &pkeyCondition,
           0,
           0,
           0LL,
           0,
           v10,
           pfMatch);
    PropVariantClear(&propvarFilter);
  }
  return (unsigned int)v8;
}
