/*
 * XREFs of ?SetCloudSuggestionState@CJapaneseIMEData@@QEAAJW4JapaneseIME_CloudSuggestionState@@@Z @ 0x180116D38
 * Callers:
 *     ?SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AEE0 (-SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z @ 0x1802A5D70 (-SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z.c)
 *     ?SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z @ 0x1802A5ED8 (-SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::SetCloudSuggestionState(__int64 a1, unsigned int a2)
{
  bool v4; // dl
  int *Value; // rbx
  unsigned int v6; // esi
  unsigned int v7; // ecx
  int v8; // edi
  unsigned __int64 v9; // rcx
  char v10; // bp
  unsigned int v11; // ecx
  __int64 v12; // r14
  int TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF
  int *v16; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  v6 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v7],
        a1);
  }
  v8 = 0;
  if ( a2 != *(_DWORD *)(a1 + 8) )
  {
    v9 = a2;
    if ( a2 )
    {
      v9 = a2 - 1;
      if ( a2 == 1 )
      {
        LODWORD(v9) = 1;
        v10 = 1;
      }
      else
      {
        v9 = a2 - 2;
        if ( a2 != 2 )
        {
          v8 = -2147418113;
          goto LABEL_21;
        }
        LODWORD(v9) = 1;
        v10 = 1;
        v6 = 0;
      }
    }
    else
    {
      LOBYTE(v9) = 0;
      v10 = 0;
    }
    v8 = ImeCloudSuggestion::SetCloudSuggestionRegistryEnabled((ImeCloudSuggestion *)v9, v4);
    if ( v8 >= 0 && v10 )
      v8 = ImeCloudSuggestion::SetCloudSuggestionMode(v6);
  }
LABEL_21:
  *(_DWORD *)(a1 + 8) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Fu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v12],
      a1,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v8;
}
