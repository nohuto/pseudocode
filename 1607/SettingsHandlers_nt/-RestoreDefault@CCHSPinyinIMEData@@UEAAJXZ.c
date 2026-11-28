/*
 * XREFs of ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180115750
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180115610 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180115D38 (-SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z @ 0x1801169D8 (-SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z.c)
 *     ?SetCloudCandidateEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180116BB0 (-SetCloudCandidateEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDefaultMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z @ 0x1801170A4 (-SetDefaultMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z.c)
 *     ?SetDomainTypeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801173F0 (-SetDomainTypeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801177F4 (-SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011797C (-SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801181D4 (-SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z @ 0x180119514 (-SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z.c)
 *     ?SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801198A0 (-SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z @ 0x18011AA60 (-SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z.c)
 *     ?SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z @ 0x18011B13C (-SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z.c)
 *     ?SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011B3BC (-SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011B6CC (-SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011B854 (-SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_SetDomainTypeFlag@CCHSPinyinIMEData@@AEAAJ_K_N@Z @ 0x180122AE4 (-_SetDomainTypeFlag@CCHSPinyinIMEData@@AEAAJ_K_N@Z.c)
 *     ?_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z @ 0x180122C88 (-_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::RestoreDefault(CCHSPinyinIMEData *this)
{
  __int64 *Value; // rsi
  unsigned int v3; // ecx
  int v4; // ebx
  unsigned int v5; // edx
  __int64 v6; // r14
  int v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v11[3]; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+5Ch] [rbp-14h]

  v11[1] = (__int64 *)-2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v9) = -1;
  if ( !Value )
  {
    Value = (__int64 *)&TlsValue;
    TlsValue = 0;
    LODWORD(v9) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Cu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Cu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v3],
        this);
  }
  v12 = 11;
  v13 = 0LL;
  v4 = CCHSIMEDataBase::RestoreDefault(this);
  if ( v4 >= 0 )
  {
    v4 = CCHSPinyinIMEData::SetPinyinStyle(this, 0LL);
    if ( v4 >= 0 )
    {
      v4 = CCHSPinyinIMEData::SetReadingAutoCorrectionEnabled(this, 1);
      if ( v4 >= 0 )
      {
        v4 = CCHSPinyinIMEData::SetAutoExpansionEnabled(this, 1);
        if ( v4 >= 0 )
        {
          v4 = CCHSPinyinIMEData::SetFuzzyPinyinEnabled(this, 0);
          if ( v4 >= 0 )
          {
            v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 1u, 1);
            if ( v4 >= 0 )
            {
              v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 2u, 1);
              if ( v4 >= 0 )
              {
                v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 4u, 1);
                if ( v4 >= 0 )
                {
                  v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 8u, 0);
                  if ( v4 >= 0 )
                  {
                    v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x10u, 0);
                    if ( v4 >= 0 )
                    {
                      v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x100u, 1);
                      if ( v4 >= 0 )
                      {
                        v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x200u, 1);
                        if ( v4 >= 0 )
                        {
                          v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x20u, 0);
                          if ( v4 >= 0 )
                          {
                            v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x40u, 1);
                            if ( v4 >= 0 )
                            {
                              v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x80u, 1);
                              if ( v4 >= 0 )
                              {
                                v4 = CCHSPinyinIMEData::SetDomainTypeEnabled(this, 1);
                                if ( v4 >= 0 )
                                {
                                  *((_QWORD *)this + 9) = 22LL;
                                  v4 = CCHSPinyinIMEData::_SetDomainTypeFlag(this, 2uLL, 1);
                                  if ( v4 >= 0 )
                                  {
                                    v4 = CCHSPinyinIMEData::_SetDomainTypeFlag(this, 4uLL, 1);
                                    if ( v4 >= 0 )
                                    {
                                      v4 = CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x10uLL, 1);
                                      if ( v4 >= 0 )
                                      {
                                        v4 = CCHSPinyinIMEData::SetDefaultMode(this, 0LL);
                                        if ( v4 >= 0 )
                                        {
                                          v4 = CCHSPinyinIMEData::SetModeKeyAssign(this, 0LL);
                                          if ( v4 >= 0 )
                                          {
                                            v4 = CCHSPinyinIMEData::SetFloatingIconTime(this, 0LL);
                                            if ( v4 >= 0 )
                                            {
                                              v4 = CCHSPinyinIMEData::SetCharacterSet(this, 0LL);
                                              if ( v4 >= 0 )
                                              {
                                                v4 = CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(this, 1);
                                                if ( v4 >= 0 )
                                                {
                                                  v4 = CCHSPinyinIMEData::SetSelfLearningEnabled(this, 1);
                                                  if ( v4 >= 0 )
                                                  {
                                                    v4 = CCHSPinyinIMEData::SetDynamicCandidateRankingBackUpEnabled(
                                                           this,
                                                           1);
                                                    if ( v4 >= 0 )
                                                    {
                                                      v4 = CCHSPinyinIMEData::SetSelfLearningBackUpEnabled(this, 1);
                                                      if ( v4 >= 0 )
                                                      {
                                                        v4 = CCHSPinyinIMEData::SetEUDPEnabled(this, 1);
                                                        if ( v4 >= 0 )
                                                        {
                                                          v4 = CCHSPinyinIMEData::SetCloudCandidateEnabled(this, 1);
                                                          if ( v4 >= 0 )
                                                          {
                                                            v11[0] = (__int64 *)&v12;
                                                            SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
                                                              (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
                                                              v11);
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x9Du,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v6],
      this,
      v8,
      v9);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v9);
  return (unsigned int)v4;
}
