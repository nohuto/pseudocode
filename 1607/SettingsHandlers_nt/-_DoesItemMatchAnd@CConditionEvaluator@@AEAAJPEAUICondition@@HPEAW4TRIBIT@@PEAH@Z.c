/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18028BFA8
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18028C120 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028B908 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18028C120 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x18028F768 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int *v5; // rdi
  const struct _GUID *v8; // rdx
  int DoesItemMatchConditionWorker; // esi
  int v10; // r14d
  BOOL v11; // ebx
  int v12; // r15d
  int v13; // eax
  struct ICondition *v15; // [rsp+30h] [rbp-10h] BYREF
  struct IEnumUnknown *v16; // [rsp+38h] [rbp-8h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF
  int v19; // [rsp+90h] [rbp+50h]

  v19 = a3;
  v5 = a5;
  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v16);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v10 = 1;
    v11 = v5 != 0LL;
    v12 = 0;
    while ( v10 != 2 || v11 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_27;
      if ( (int)SHNextObjectFromEnumUnknown(v16, v8, (void **)&v15) < 0 )
        break;
      v18 = 0;
      LODWORD(a5) = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v15,
                                       v19,
                                       (enum TRIBIT *)&a5,
                                       (int *)((unsigned __int64)&v18 & -(__int64)v11));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( (_DWORD)a5 )
        {
          if ( (_DWORD)a5 == 2 )
            v10 = 2;
          else
            v11 = v11 && ((_DWORD)a5 == 1 || v18);
        }
        else
        {
          v12 = 1;
        }
      }
      ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
    }
    if ( DoesItemMatchConditionWorker >= 0 )
    {
      v13 = v10 == 2 ? 2 : v12 == 0;
      *(_DWORD *)a4 = v13;
      if ( v5 )
      {
        if ( v10 == 2 )
          *v5 = v11;
      }
    }
LABEL_27:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v16->Release)(v16);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
