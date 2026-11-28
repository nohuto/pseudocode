/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805234C0
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180522508 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180523308 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805234C0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180523754 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180523308 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805234C0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180523690 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180523754 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     GetEvalStateEx @ 0x1805247CC (GetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v5; // edi
  int DoesItemMatchConditionWorker; // esi
  struct ICondition *v10; // rdx
  enum TRIBIT *v11; // r9
  CConditionEvaluator *v12; // rcx
  int v13; // r8d
  int v14; // r8d
  int *SecuritySet; // [rsp+20h] [rbp-78h]
  struct ICondition *v20; // [rsp+50h] [rbp-48h] BYREF
  int v21; // [rsp+58h] [rbp-40h] BYREF

  v5 = 0;
  DoesItemMatchConditionWorker = 0;
  if ( *((_DWORD *)this + 17) && (int)GetEvalStateEx(a2, L"ES", &v21) >= 0 && v21 )
  {
    *(_DWORD *)a4 = v21;
    return (unsigned int)DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(
                                   a2,
                                   &v21);
  if ( DoesItemMatchConditionWorker < 0 )
    return (unsigned int)DoesItemMatchConditionWorker;
  if ( !v21 )
  {
    v10 = a2;
    v11 = a4;
    SecuritySet = a5;
    v12 = this;
    if ( !a3 )
    {
      v13 = 0;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v12, v10, v13, v11, SecuritySet);
    }
    v14 = a3;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v12, v10, v14, v11, SecuritySet);
  }
  if ( v21 == 1 )
  {
    v10 = a2;
    v11 = a4;
    SecuritySet = a5;
    v12 = this;
    if ( a3 )
    {
      v13 = a3;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v12, v10, v13, v11, SecuritySet);
    }
    v14 = 0;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v12, v10, v14, v11, SecuritySet);
  }
  if ( v21 != 2 )
  {
    if ( v21 != 3 )
      return (unsigned int)-2147024809;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchLeafCondition(this, a2, a3, a4, a5);
  }
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   &v20);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    LOBYTE(v5) = a3 == 0;
    DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(this, v20, v5, a4, a5);
    ((void (__fastcall *)(struct ICondition *))v20->lpVtbl->Release)(v20);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
