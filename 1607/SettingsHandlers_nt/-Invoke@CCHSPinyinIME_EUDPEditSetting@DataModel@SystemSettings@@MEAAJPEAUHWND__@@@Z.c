/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801665E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?SetEUDPAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180117B04 (-SetEUDPAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPAddEditContentVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180117C60 (-SetEUDPAddEditContentVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPIsAbbrevErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180118358 (-SetEUDPIsAbbrevErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPIsAddPrimaryButtonEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801184B0 (-SetEUDPIsAddPrimaryButtonEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPMode@@@Z @ 0x180118608 (-SetEUDPMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPMode@@@Z.c)
 *     ?SetEUDPPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118CC0 (-SetEUDPPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z @ 0x180118E1C (-SetEUDPPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting *this,
        HWND a2)
{
  int *Value; // rdi
  unsigned int v4; // ecx
  int v5; // r15d
  const unsigned __int16 **v6; // rcx
  const unsigned __int16 *v7; // rbx
  unsigned int v8; // edx
  __int64 v9; // rsi
  int v11; // [rsp+30h] [rbp-21h]
  __int64 v12; // [rsp+38h] [rbp-19h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-11h] BYREF
  int TlsValue; // [rsp+48h] [rbp-9h] BYREF
  __int64 v15; // [rsp+50h] [rbp-1h]
  int *v16; // [rsp+58h] [rbp+7h]
  int v17; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+64h] [rbp+13h]
  int v19; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+74h] [rbp+23h]
  int v21; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+84h] [rbp+33h]

  v15 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10Au,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10Au,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v4],
        this);
  }
  v17 = 12;
  v18 = 0LL;
  v19 = 14;
  v20 = 0LL;
  v21 = 15;
  v22 = 0LL;
  v5 = CCHSPinyinIMEData::SetEUDPAddEditContentVisible(*((CCHSPinyinIMEData **)this + 31), 1);
  v6 = (const unsigned __int16 **)*((_QWORD *)this + 31);
  v7 = v6[24];
  CCHSPinyinIMEData::SetEUDPAbbrevItem((CCHSPinyinIMEData *)v6, v6[23]);
  CCHSPinyinIMEData::SetEUDPPhraseItem(*((CCHSPinyinIMEData **)this + 31), v7);
  CCHSPinyinIMEData::SetEUDPPositionIndex(*((_QWORD *)this + 31), *(_DWORD *)(*((_QWORD *)this + 31) + 200LL));
  CCHSPinyinIMEData::SetEUDPIsAddPrimaryButtonEnabled(*((CCHSPinyinIMEData **)this + 31), 1);
  CCHSPinyinIMEData::SetEUDPIsAbbrevErrorTextBlockVisible(*((CCHSPinyinIMEData **)this + 31), 0);
  if ( v5 >= 0 )
    v5 = CCHSPinyinIMEData::SetEUDPMode(*((_QWORD *)this + 31), 1);
  v13 = (__int64 *)&v17;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v13);
  v13 = (__int64 *)&v19;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v13);
  v13 = (__int64 *)&v21;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v13);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10Bu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      this,
      v11,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)v5;
}
