/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029D9A8
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DB34 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180266DA0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DB34 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x1802A424C (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int DoesItemMatchConditionWorker; // esi
  int v8; // r14d
  BOOL v9; // ebx
  int v10; // r15d
  int v11; // eax
  struct ICondition *v15; // [rsp+40h] [rbp-28h] BYREF
  struct IEnumUnknown *v16; // [rsp+48h] [rbp-20h] BYREF
  int v17; // [rsp+50h] [rbp-18h] BYREF
  int v18; // [rsp+54h] [rbp-14h] BYREF

  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v16);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v8 = 1;
    v9 = a5 != 0LL;
    v10 = 0;
    while ( v8 != 2 || v9 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_27;
      if ( (int)SHNextObjectFromEnumUnknown(v16, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v15) < 0 )
        break;
      v18 = 0;
      v17 = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v15,
                                       a3,
                                       (enum TRIBIT *)&v17,
                                       (int *)((unsigned __int64)&v18 & -(__int64)v9));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( v17 )
        {
          if ( v17 == 2 )
            v8 = 2;
          else
            v9 = v9 && (v17 == 1 || v18);
        }
        else
        {
          v10 = 1;
        }
      }
      ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
    }
    if ( DoesItemMatchConditionWorker >= 0 )
    {
      v11 = v8 == 2 ? 2 : v10 == 0;
      *(_DWORD *)a4 = v11;
      if ( a5 )
      {
        if ( v8 == 2 )
          *a5 = v9;
      }
    }
LABEL_27:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
