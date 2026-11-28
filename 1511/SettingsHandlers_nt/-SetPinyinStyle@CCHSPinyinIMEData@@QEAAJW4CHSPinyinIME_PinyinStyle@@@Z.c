/*
 * XREFs of ?SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z @ 0x18010F5E8
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ @ 0x18010C9DC (-RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ.c)
 *     ?SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180145300 (-SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@Z @ 0x1801073E0 (--$_Notify@V_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010CEAC (-SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010F890 (-SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180115AE4 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::SetPinyinStyle(CCHSPinyinIMEData *a1, int a2)
{
  __int64 *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int v7; // edi
  bool v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v14[3]; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+5Ch] [rbp-14h]

  v14[2] = (__int64 *)-2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = (__int64 *)&TlsValue;
    TlsValue = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[1] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v6],
        a1);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = 0;
  if ( a2 != *(_DWORD *)a1 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        v7 = -2147418113;
        goto LABEL_20;
      }
      v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    v7 = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Enable Double Pinyin", v8);
    if ( v7 >= 0 )
    {
      CCHSPinyinIMEData::SetReadingAutoCorrectionEnabled(a1, 1);
      CCHSPinyinIMEData::SetAutoExpansionEnabled(a1, 1);
      *(_DWORD *)a1 = a2;
      v15 = 5;
      v16 = 0LL;
      v14[0] = (__int64 *)&v15;
      SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_7b9a7b4e62647ac3e7d9642800add1d9_>(
        (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
        v14);
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_20:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * *(_DWORD *)Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x41u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v10],
      a1,
      v7,
      v12);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)v7;
}
