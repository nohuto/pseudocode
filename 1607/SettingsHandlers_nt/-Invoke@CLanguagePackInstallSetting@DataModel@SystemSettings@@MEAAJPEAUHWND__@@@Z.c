/*
 * XREFs of ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180137610
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012A540 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029F12C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::Invoke(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        HWND a2)
{
  __int64 *Value; // rbx
  unsigned int v4; // ecx
  CLanguageLogicSingleton *v5; // rcx
  unsigned __int16 *v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v16[4]; // [rsp+68h] [rbp-A0h] BYREF

  v15[2] = -2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v13) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15[3] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
        &asc_18039B570[479LL - v4],
        this);
  }
  if ( GetLangDBStringProperty(Bcp47GetMuiForm, *((const unsigned __int16 **)this + 30), 256, v16) >= 0 )
  {
    v15[0] = 0LL;
    v6 = v16;
    if ( !v16[0] )
      v6 = L"(null)";
    v15[1] = v6;
    LODWORD(v15[0]) = 2;
    WinSqmAddToStream(0LL, 9214LL, 1LL, v15);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v7 = 5 * (*(_DWORD *)Value + 1);
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
        &asc_18039B570[v8],
        (const HSTRING__ *)v16);
    }
  }
  *((_DWORD *)this + 66) = 0;
  v9 = CLanguageLogicSingleton::InstallLanguagePack(v5, *((const HSTRING__ **)this + 30));
  if ( v9 >= 0 )
  {
    *((_WORD *)this + 134) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18039B430);
    *((_DWORD *)this + 66) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038BF90);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18039B3C8);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
      &asc_18039B570[v11],
      this,
      v9,
      v13);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return (unsigned int)v9;
}
