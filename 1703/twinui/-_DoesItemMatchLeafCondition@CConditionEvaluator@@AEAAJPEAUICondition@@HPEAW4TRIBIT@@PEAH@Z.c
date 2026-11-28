/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803866A8
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386520 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180384E38 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        ICondition *pc,
        int fNegate,
        TRIBIT *ptb,
        int *pfCanApply)
{
  int v9; // ebx
  tagCONDITION_OPERATION operation; // [rsp+50h] [rbp-78h] BYREF
  tagPROPVARIANT propvarFilter; // [rsp+58h] [rbp-70h] BYREF
  _tagpropertykey key; // [rsp+70h] [rbp-58h] BYREF

  if ( pfCanApply )
    *pfCanApply = 0;
  v9 = SHGetComparisonInfo(pc, &key, &operation, &propvarFilter);
  if ( v9 >= 0 )
  {
    v9 = this->v_DoesItemMatchLeafCondition(this, &propvarFilter, &key, operation, pc, fNegate, ptb, pfCanApply);
    PropVariantClear(&propvarFilter);
  }
  return (unsigned int)v9;
}
