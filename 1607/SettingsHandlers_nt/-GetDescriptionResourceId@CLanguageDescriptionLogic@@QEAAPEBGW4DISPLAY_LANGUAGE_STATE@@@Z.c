/*
 * XREFs of ?GetDescriptionResourceId@CLanguageDescriptionLogic@@QEAAPEBGW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016E7DC
 * Callers:
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x180129EE4 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=2
const HSTRING__ *__fastcall CLanguageDescriptionLogic::GetDescriptionResourceId(__int64 a1, int a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  const HSTRING__ *v8; // rsi
  unsigned __int64 v9; // rax
  _DWORD *v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v14 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_4fca38d8ae5c30b7c0687dac77fd1a5a_Traceguids,
      &asc_18034B870[v7],
      a1,
      v14,
      -2LL,
      Value);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = 0LL;
  v9 = 0LL;
  v10 = &unk_1803277E0;
  while ( *v10 != a2 )
  {
    ++v9;
    v10 += 4;
    if ( v9 >= 0x14 )
      goto LABEL_16;
  }
  v8 = (const HSTRING__ *)*((_QWORD *)&unk_1803277E0 + 2 * v9 + 1);
LABEL_16:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqS((TRACEHANDLE)v5[2], 0x11u, &WPP_4fca38d8ae5c30b7c0687dac77fd1a5a_Traceguids, &asc_18034B870[v12], a1, v8);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v8;
}
