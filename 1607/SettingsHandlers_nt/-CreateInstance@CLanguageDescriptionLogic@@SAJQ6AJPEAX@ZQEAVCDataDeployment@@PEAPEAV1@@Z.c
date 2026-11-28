/*
 * XREFs of ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18016E5D0
 * Callers:
 *     ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x18012AF90 (-OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801277B8 (-Release@-$CTSmartObj@PEAVCDisplayLanguageData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x1801284CC (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 *     ??0CLanguageDescriptionLogic@@AEAA@Q6AJPEAX@Z@Z @ 0x18016E21C (--0CLanguageDescriptionLogic@@AEAA@Q6AJPEAX@Z@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x18029FB68 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802E26C4 (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageDescriptionLogic::CreateInstance(
        int (*const a1)(void *),
        struct CDataDeployment *const a2,
        struct CLanguageDescriptionLogic **a3)
{
  struct CDisplayLanguageData *Value; // rdi
  unsigned int v6; // ecx
  __int64 v7; // rcx
  CLanguageDescriptionLogic *v8; // rax
  int (*v9)(void *); // rdx
  CLanguageDescriptionLogic *v10; // rsi
  int Instance; // r14d
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // r15
  struct CDisplayLanguageData *v16[4]; // [rsp+30h] [rbp-20h] BYREF
  int (*v17)(void *); // [rsp+90h] [rbp+40h] BYREF
  DWORD v18; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v17 = a1;
  v16[1] = (struct CDisplayLanguageData *)-2LL;
  Value = (struct CDisplayLanguageData *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = (struct CDisplayLanguageData *)&TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_4fca38d8ae5c30b7c0687dac77fd1a5a_Traceguids,
      &asc_18034B870[v7]);
  }
  *a3 = 0LL;
  v8 = (CLanguageDescriptionLogic *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = (int (*)(void *))v8;
  if ( v8 )
    v10 = CLanguageDescriptionLogic::CLanguageDescriptionLogic(v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    Instance = CDisplayLanguageData::CreateInstance(v16, (int (*const)(void *))v9, v10, a2);
    if ( Instance < 0 )
    {
      CLanguageDescriptionLogic::`scalar deleting destructor'(v10);
    }
    else
    {
      LUAIsUserUACAdmin(&v17);
      *((_BYTE *)v10 + 89) = (_DWORD)v17 == 1;
      *((_BYTE *)v10 + 88) = SHTestTokenMembership(0LL, 0x222u);
      CTSmartObj<CDisplayLanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        (CDisplayLanguageData **)v10 + 1,
        v12);
      *((struct CDisplayLanguageData **)v10 + 1) = v16[0];
      *a3 = v10;
    }
  }
  else
  {
    Instance = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *(_DWORD *)Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_4fca38d8ae5c30b7c0687dac77fd1a5a_Traceguids,
      &asc_18034B870[v14],
      Instance);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)Instance;
}
