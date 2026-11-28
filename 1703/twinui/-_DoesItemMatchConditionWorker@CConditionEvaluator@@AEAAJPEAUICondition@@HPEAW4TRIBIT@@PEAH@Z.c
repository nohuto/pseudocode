/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386520
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18037ECE0 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803863AC (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386520 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386764 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803863AC (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386520 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803866A8 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386764 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     GetEvalStateEx @ 0x1803892AC (GetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        ICondition *pc,
        int fNegate,
        tagCONDITION_TYPE *ptb,
        int *pfCanApply)
{
  int v5; // edi
  int DoesItemMatchConditionWorker; // ebx
  int v10; // r8d
  TRIBIT *v11; // r9
  ICondition *v12; // rdx
  CConditionEvaluator *v13; // rcx
  int *v15; // [rsp+20h] [rbp-38h]
  tagCONDITION_TYPE type; // [rsp+30h] [rbp-28h] BYREF
  ICondition *pcNegation; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  DoesItemMatchConditionWorker = 0;
  if ( this->_fEvalDeferredCondition && GetEvalStateEx(pc, L"ES", (TRIBIT *)&type) >= 0 && type )
  {
    *ptb = type;
    return (unsigned int)DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = pc->GetConditionType(pc, &type);
  if ( DoesItemMatchConditionWorker < 0 )
    return (unsigned int)DoesItemMatchConditionWorker;
  if ( type == CT_AND_CONDITION )
  {
    v10 = fNegate;
    v11 = (TRIBIT *)ptb;
    v12 = pc;
    v13 = this;
    v15 = pfCanApply;
    if ( fNegate )
      return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v13, v12, v10, v11, v15);
    return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v13, v12, v10, v11, v15);
  }
  if ( type == CT_OR_CONDITION )
  {
    v10 = fNegate;
    v11 = (TRIBIT *)ptb;
    v12 = pc;
    v13 = this;
    v15 = pfCanApply;
    if ( !fNegate )
      return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v13, v12, v10, v11, v15);
    return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v13, v12, v10, v11, v15);
  }
  if ( type != CT_NOT_CONDITION )
  {
    if ( type != CT_LEAF_CONDITION )
      return (unsigned int)-2147024809;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchLeafCondition(this, pc, fNegate, (TRIBIT *)ptb, pfCanApply);
  }
  DoesItemMatchConditionWorker = pc->GetSubConditions(
                                   pc,
                                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   (void **)&pcNegation);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    LOBYTE(v5) = fNegate == 0;
    DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                     this,
                                     pcNegation,
                                     v5,
                                     (TRIBIT *)ptb,
                                     pfCanApply);
    pcNegation->Release(pcNegation);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
