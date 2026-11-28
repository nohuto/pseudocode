/*
 * XREFs of ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148C60
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148758 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     WPP_SF_sqdl @ 0x1800300C8 (WPP_SF_sqdl.c)
 *     ?_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ @ 0x180148A88 (-_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ.c)
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18014953C (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x18022E268 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageDescriptionLogic::_LanguageIsInstalled(
        CDisplayLanguageLocalData **this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  CLanguageDescriptionLogic *v9; // rcx
  int PendingKey; // edi
  __int64 v11; // r8
  int v12; // r8d
  unsigned int v13; // edx
  __int64 v14; // rsi
  __int64 v16; // [rsp+28h] [rbp-340h]
  __int64 v17; // [rsp+30h] [rbp-338h]
  bool v18; // [rsp+40h] [rbp-328h] BYREF
  DWORD v19; // [rsp+44h] [rbp-324h] BYREF
  int TlsValue; // [rsp+48h] [rbp-320h] BYREF
  int *v21; // [rsp+50h] [rbp-318h]
  __int64 v22; // [rsp+58h] [rbp-310h]
  _BYTE v23[512]; // [rsp+60h] [rbp-308h] BYREF
  WCHAR String1[96]; // [rsp+260h] [rbp-108h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_180294690[v8],
      (char)this,
      a2);
  }
  PendingKey = CDisplayLanguageLocalData::GetPendingKey(this[1], (struct DISPLAYRESOURCEDATATYPE *)v23, &v18);
  if ( PendingKey >= 0 )
  {
    if ( v18 && CompareStringOrdinal(String1, -1, (LPCWCH)a2, -1, 1) == 2 )
    {
      HIDWORD(v17) = HIDWORD(a3);
      HIDWORD(v16) = HIDWORD(a2);
      v11 = 8LL;
LABEL_18:
      PendingKey = CLanguageDescriptionLogic::_ProcessOverrideConditions(this, 1LL, v11);
      goto LABEL_19;
    }
    if ( !CLanguageDescriptionLogic::_IsGroupPolicyEnabled(v9) )
    {
      HIDWORD(v17) = HIDWORD(a3);
      HIDWORD(v16) = HIDWORD(a2);
      v11 = 4LL;
      goto LABEL_18;
    }
    *(_DWORD *)a3 = 14;
  }
LABEL_19:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    if ( PendingKey < 0 )
      v12 = 20;
    else
      v12 = *(_DWORD *)a3;
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v17) = v12;
    LODWORD(v16) = PendingKey;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_180294690[v14],
      this,
      v16,
      v17);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)PendingKey;
}
