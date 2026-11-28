/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165310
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
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  int v5; // r14d
  unsigned int v6; // ecx
  __int64 v7; // rdi
  int v9; // [rsp+30h] [rbp-21h]
  __int64 v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 *v11; // [rsp+40h] [rbp-11h] BYREF
  int TlsValue; // [rsp+48h] [rbp-9h] BYREF
  __int64 v13; // [rsp+50h] [rbp-1h]
  int *v14; // [rsp+58h] [rbp+7h]
  int v15; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+64h] [rbp+13h]
  int v17; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+74h] [rbp+23h]
  int v19; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v20; // [rsp+84h] [rbp+33h]

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v10) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v10) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x102u,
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
        0x102u,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v4],
        this);
  }
  v15 = 12;
  v16 = 0LL;
  v17 = 14;
  v18 = 0LL;
  v19 = 15;
  v20 = 0LL;
  v5 = CCHSPinyinIMEData::SetEUDPAddEditContentVisible(*((CCHSPinyinIMEData **)this + 31), 1);
  CCHSPinyinIMEData::SetEUDPAbbrevItem(*((CCHSPinyinIMEData **)this + 31), (const unsigned __int16 *)&PreviousValue);
  CCHSPinyinIMEData::SetEUDPPhraseItem(*((CCHSPinyinIMEData **)this + 31), (const unsigned __int16 *)&PreviousValue);
  CCHSPinyinIMEData::SetEUDPPositionIndex(*((_QWORD *)this + 31), 0);
  CCHSPinyinIMEData::SetEUDPIsAddPrimaryButtonEnabled(*((CCHSPinyinIMEData **)this + 31), 0);
  CCHSPinyinIMEData::SetEUDPIsAbbrevErrorTextBlockVisible(*((CCHSPinyinIMEData **)this + 31), 0);
  if ( v5 >= 0 )
    v5 = CCHSPinyinIMEData::SetEUDPMode(*((_QWORD *)this + 31), 0);
  v11 = (__int64 *)&v15;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v11);
  v11 = (__int64 *)&v17;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v11);
  v11 = (__int64 *)&v19;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v11);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x103u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v7],
      this,
      v9,
      v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v10);
  return (unsigned int)v5;
}
