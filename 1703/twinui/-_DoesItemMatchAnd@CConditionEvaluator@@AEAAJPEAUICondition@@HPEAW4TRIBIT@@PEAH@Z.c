/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803863AC
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386520 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180384EE8 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386520 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x1803893C0 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        ICondition *pc,
        int fNegateChildren,
        TRIBIT *ptb,
        int *pfCanApply)
{
  int *v5; // rdi
  const _GUID *v8; // rdx
  int DoesItemMatchConditionWorker; // esi
  int v10; // r15d
  int v11; // r14d
  BOOL v12; // ebx
  TRIBIT v13; // eax
  ICondition *pcSub; // [rsp+30h] [rbp-10h] BYREF
  IEnumUnknown *peu; // [rsp+38h] [rbp-8h] BYREF
  int fCanApplyOne; // [rsp+88h] [rbp+48h] BYREF
  int fNegate; // [rsp+90h] [rbp+50h]

  fNegate = fNegateChildren;
  v5 = pfCanApply;
  if ( pfCanApply )
    *pfCanApply = 0;
  DoesItemMatchConditionWorker = pc->GetSubConditions(pc, &GUID_00000100_0000_0000_c000_000000000046, (void **)&peu);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v10 = 0;
    v11 = 1;
    v12 = v5 != 0LL;
    while ( v11 != 2 || v12 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_27;
      if ( (int)SHNextObjectFromEnumUnknown(peu, v8, (void **)&pcSub) < 0 )
        break;
      fCanApplyOne = 0;
      LODWORD(pfCanApply) = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       pcSub,
                                       fNegate,
                                       (TRIBIT *)&pfCanApply,
                                       (int *)((unsigned __int64)&fCanApplyOne & -(__int64)v12));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( (_DWORD)pfCanApply )
        {
          if ( (_DWORD)pfCanApply == 2 )
            v11 = 2;
          else
            v12 = v12 && ((_DWORD)pfCanApply == 1 || fCanApplyOne);
        }
        else
        {
          v10 = 1;
        }
      }
      pcSub->Release(pcSub);
    }
    if ( DoesItemMatchConditionWorker >= 0 )
    {
      v13 = v11 == 2 ? TRIBIT_FALSE : v10 == 0;
      *ptb = v13;
      if ( v5 )
      {
        if ( v11 == 2 )
          *v5 = v12;
      }
    }
LABEL_27:
    SetEvalStateEx(pc, L"ES", *ptb);
    peu->Release(peu);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
