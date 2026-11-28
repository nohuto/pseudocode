/*
 * XREFs of GrepDoesItemMatchCondition @ 0x1805054B4
 * Callers:
 *     DoesBoundedItemArrayMatchAQS @ 0x1802440FC (DoesBoundedItemArrayMatchAQS.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180504B28 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x180584850 (-DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1805047F4 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1805048B8 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180504EE0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180522508 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1805227B8 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 */

__int64 __fastcall GrepDoesItemMatchCondition(struct tagCONDITIONEVALINFO *a1, _DWORD *a2)
{
  int v4; // ebx
  int DoesItemMatchCondition; // edi
  _DWORD v7[4]; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+60h] [rbp-A0h]
  __int64 v11; // [rsp+68h] [rbp-98h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  int v13; // [rsp+78h] [rbp-88h]
  __int128 v14; // [rsp+80h] [rbp-80h]
  int v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  _BYTE v17[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v18; // [rsp+E0h] [rbp-20h]
  __int64 v19; // [rsp+E8h] [rbp-18h]
  __int64 v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start);
  v18 = -1;
  v4 = 0;
  v8[0] = (IUnknown *)&CGrepConditionEvaluator::`vftable';
  *a2 = 0;
  memset(&v8[1], 0, 24);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize(v8, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v8, (enum TRIBIT *)v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v12) = 1;
      if ( !v7[0] && (HIDWORD(v11) || (_DWORD)v12 && (_DWORD)v20) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v8,
                                   (enum TRIBIT *)v7);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v7[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v8);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)v8, (enum TRIBIT *)v7);
        }
        LOBYTE(v4) = v7[0] == 1;
        *a2 = v4;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v8);
  return (unsigned int)DoesItemMatchCondition;
}
