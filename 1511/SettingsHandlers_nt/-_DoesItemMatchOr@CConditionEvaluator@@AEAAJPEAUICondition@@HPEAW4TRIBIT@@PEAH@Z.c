/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180258AF4
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180258864 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18020DD04 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180258864 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x180259AAC (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  CConditionEvaluator *v6; // rdi
  const struct _GUID *v7; // rdx
  int DoesItemMatchConditionWorker; // r15d
  int v9; // r12d
  int v10; // esi
  int *v11; // rax
  int v12; // eax
  enum TRIBIT *v13; // rdi
  struct ICondition *v18; // [rsp+48h] [rbp-30h] BYREF
  struct IEnumUnknown *v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h] BYREF

  v6 = this;
  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v19);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v9 = 0;
    v20 = 2;
    v10 = 1;
    while ( 1 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_20;
      if ( (int)SHNextObjectFromEnumUnknown(v19, v7, (void **)&v18) < 0 )
        break;
      if ( !a5 || *a5 )
        v11 = 0LL;
      else
        v11 = a5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       v6,
                                       v18,
                                       a3,
                                       (enum TRIBIT *)&v20,
                                       v11);
      if ( !v20 )
        v9 = 1;
      ((void (__fastcall *)(struct ICondition *))v18->lpVtbl->Release)(v18);
      v12 = v20;
      v6 = this;
      if ( v20 == 1 )
        goto LABEL_16;
    }
    v12 = v20;
LABEL_16:
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_20:
      v13 = a4;
      goto LABEL_21;
    }
    if ( v12 != 1 )
      v10 = v9 == 0 ? 2 : 0;
    v13 = a4;
    *(_DWORD *)a4 = v10;
LABEL_21:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)v13);
    ((void (__fastcall *)(struct IEnumUnknown *))v19->Release)(v19);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
