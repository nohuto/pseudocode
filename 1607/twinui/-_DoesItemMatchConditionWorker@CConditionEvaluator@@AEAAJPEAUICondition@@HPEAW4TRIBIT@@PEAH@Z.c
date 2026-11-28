/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046B8D0
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180463DE0 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046B758 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046B8D0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046BB20 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046B758 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046B8D0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046BA5C (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18046BB20 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     GetEvalStateEx @ 0x18046E640 (GetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v5; // edi
  int DoesItemMatchConditionWorker; // ebx
  int v10; // r8d
  enum TRIBIT *v11; // r9
  struct ICondition *v12; // rdx
  CConditionEvaluator *v13; // rcx
  int *v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+30h] [rbp-28h] BYREF
  struct ICondition *v17; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  DoesItemMatchConditionWorker = 0;
  if ( *((_DWORD *)this + 17) && (int)GetEvalStateEx(a2, L"ES", &v16) >= 0 && v16 )
  {
    *(_DWORD *)a4 = v16;
    return (unsigned int)DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(
                                   a2,
                                   &v16);
  if ( DoesItemMatchConditionWorker < 0 )
    return (unsigned int)DoesItemMatchConditionWorker;
  if ( !v16 )
  {
    v10 = a3;
    v11 = a4;
    v12 = a2;
    v13 = this;
    v15 = a5;
    if ( a3 )
      return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v13, v12, v10, v11, v15);
    return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v13, v12, v10, v11, v15);
  }
  if ( v16 == 1 )
  {
    v10 = a3;
    v11 = a4;
    v12 = a2;
    v13 = this;
    v15 = a5;
    if ( !a3 )
      return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v13, v12, v10, v11, v15);
    return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v13, v12, v10, v11, v15);
  }
  if ( v16 != 2 )
  {
    if ( v16 != 3 )
      return (unsigned int)-2147024809;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchLeafCondition(this, a2, a3, a4, a5);
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   &v17);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    LOBYTE(v5) = a3 == 0;
    DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(this, v17, v5, a4, a5);
    ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
