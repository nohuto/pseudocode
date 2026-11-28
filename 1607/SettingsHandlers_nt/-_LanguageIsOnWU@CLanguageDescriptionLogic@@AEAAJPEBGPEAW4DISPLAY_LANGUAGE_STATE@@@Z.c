/*
 * XREFs of ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016F870
 * Callers:
 *     ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016FAD0 (-_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ @ 0x18016F464 (-_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ.c)
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18016FEF4 (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 *     ??A?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@1@$$QEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18029C6E0 (--A-$map@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-$basic_stri.c)
 *     ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x18029FEDC (-IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 *     ?IsMUISKU@CDisplayLanguageData@@QEAA_NXZ @ 0x18029FFA4 (-IsMUISKU@CDisplayLanguageData@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageDescriptionLogic::_LanguageIsOnWU(
        CLanguageDescriptionLogic *this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  CLanguageDescriptionLogic *v6; // rcx
  int *Value; // rdi
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int IsCompatibleBaseLanguageInstalled; // esi
  __int64 v11; // rbx
  CDisplayLanguageData *v12; // rcx
  int v13; // r8d
  unsigned int v14; // edx
  __int64 v15; // r15
  __int64 v17; // [rsp+30h] [rbp-41h]
  __int64 v18; // [rsp+38h] [rbp-39h]
  bool v19; // [rsp+48h] [rbp-29h] BYREF
  DWORD v20; // [rsp+4Ch] [rbp-25h] BYREF
  int TlsValue; // [rsp+50h] [rbp-21h] BYREF
  __int64 v22; // [rsp+58h] [rbp-19h]
  int *v23; // [rsp+60h] [rbp-11h]
  _QWORD v24[4]; // [rsp+68h] [rbp-9h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_4fca38d8ae5c30b7c0687dac77fd1a5a_Traceguids,
      &asc_18034B870[v9],
      (char)this,
      (const HSTRING__ *)a2);
  }
  IsCompatibleBaseLanguageInstalled = 0;
  if ( !CLanguageDescriptionLogic::_IsGroupPolicyEnabled(v6) )
  {
    v11 = *(_QWORD *)(*((_QWORD *)this + 1) + 56LL);
    std::wstring::wstring((__int64)v24, (__int64)a2);
    LODWORD(v11) = *(_DWORD *)(std::map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::operator[](
                                 v11 + 24,
                                 v24)
                             + 32);
    std::wstring::_Tidy(v24, 1, 0LL);
    v19 = 1;
    if ( (_DWORD)v11 )
    {
      IsCompatibleBaseLanguageInstalled = CDisplayLanguageLocalData::IsCompatibleBaseLanguageInstalled(
                                            *((CDisplayLanguageLocalData **)this + 1),
                                            a2,
                                            &v19);
      if ( IsCompatibleBaseLanguageInstalled < 0 )
        goto LABEL_20;
      if ( !v19 )
      {
        *(_DWORD *)a3 = 15;
        goto LABEL_20;
      }
    }
    else if ( !CDisplayLanguageData::IsMUISKU(v12) )
    {
      *(_DWORD *)a3 = 19;
      goto LABEL_20;
    }
    HIDWORD(v18) = HIDWORD(a3);
    HIDWORD(v17) = HIDWORD(a2);
    IsCompatibleBaseLanguageInstalled = CLanguageDescriptionLogic::_ProcessOverrideConditions(this, 4LL, 1LL);
    goto LABEL_20;
  }
  *(_DWORD *)a3 = 14;
LABEL_20:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    if ( IsCompatibleBaseLanguageInstalled < 0 )
      v13 = 20;
    else
      v13 = *(_DWORD *)a3;
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v18) = v13;
    LODWORD(v17) = IsCompatibleBaseLanguageInstalled;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_4fca38d8ae5c30b7c0687dac77fd1a5a_Traceguids,
      &asc_18034B870[v15],
      this,
      v17,
      v18);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)IsCompatibleBaseLanguageInstalled;
}
