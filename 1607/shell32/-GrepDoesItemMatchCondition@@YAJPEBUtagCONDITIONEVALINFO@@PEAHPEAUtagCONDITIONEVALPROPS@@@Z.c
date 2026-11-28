/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18029A780
 * Callers:
 *     DoesBoundedItemArrayMatchAQS @ 0x1802A10D0 (DoesBoundedItemArrayMatchAQS.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180443084 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x18055C1F0 (-DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180298BF0 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802994A8 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802996EC (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180299DF8 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18029B100 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall GrepDoesItemMatchCondition(
        const struct tagCONDITIONEVALINFO *a1,
        int *a2,
        struct tagCONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int DoesItemMatchCondition; // edi
  _DWORD v9[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  __int128 v16; // [rsp+80h] [rbp-80h]
  int v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  _BYTE v19[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  __int64 v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start);
  v20 = -1;
  v5 = 0;
  v10[0] = &CGrepConditionEvaluator::`vftable';
  *a2 = 0;
  memset(&v10[1], 0, 24);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v10, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v10, (enum TRIBIT *)v9);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v14) = 1;
      if ( !v9[0] && (HIDWORD(v13) || (_DWORD)v14 && (_DWORD)v22) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v10,
                                   (enum TRIBIT *)v9);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v9[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v10);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v10, (enum TRIBIT *)v9);
        }
        LOBYTE(v5) = v9[0] == 1;
        *a2 = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(v6, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v10);
  return (unsigned int)DoesItemMatchCondition;
}
