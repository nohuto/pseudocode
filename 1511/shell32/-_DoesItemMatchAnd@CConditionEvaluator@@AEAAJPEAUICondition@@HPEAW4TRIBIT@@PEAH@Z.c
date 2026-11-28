/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180523308
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805234C0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180503D64 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1805234C0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x180524944 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int DoesItemMatchConditionWorker; // r15d
  int v6; // r12d
  BOOL v7; // esi
  int v8; // r13d
  int v9; // eax
  enum TRIBIT *v10; // rcx
  struct ICondition *v16; // [rsp+50h] [rbp-28h] BYREF
  struct IEnumUnknown *v17; // [rsp+58h] [rbp-20h] BYREF
  int v18; // [rsp+60h] [rbp-18h] BYREF
  int v19; // [rsp+64h] [rbp-14h] BYREF

  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v17);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v6 = 1;
    v7 = a5 != 0LL;
    v8 = 0;
    while ( v6 != 2 || v7 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_27;
      if ( (int)SHNextObjectFromEnumUnknown(v17, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v16) < 0 )
        break;
      v19 = 0;
      v18 = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v16,
                                       a3,
                                       (enum TRIBIT *)&v18,
                                       (int *)((unsigned __int64)&v19 & -(__int64)v7));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( v18 )
        {
          if ( v18 == 2 )
            v6 = 2;
          else
            v7 = v7 && (v18 == 1 || v19);
        }
        else
        {
          v8 = 1;
        }
      }
      ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
    }
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_27:
      v10 = a4;
      goto LABEL_28;
    }
    if ( v6 == 2 )
      v9 = 2;
    else
      v9 = v8 == 0;
    v10 = a4;
    *(_DWORD *)a4 = v9;
    if ( a5 && v6 == 2 )
      *a5 = v7;
LABEL_28:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)v10);
    ((void (__fastcall *)(struct IEnumUnknown *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
