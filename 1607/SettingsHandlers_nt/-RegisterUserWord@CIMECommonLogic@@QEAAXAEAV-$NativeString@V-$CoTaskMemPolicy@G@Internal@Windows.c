/*
 * XREFs of ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x1801151C0
 * Callers:
 *     ?Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801676F0 (-Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C928 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEBD@Z @ 0x18010EF7C (--$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEB.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ @ 0x1801148A0 (-GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x18011D4DC (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CIMECommonLogic::RegisterUserWord(CIMECommonLogic *this, const OLECHAR **a2, _QWORD *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  int v8; // edi
  int v9; // r13d
  unsigned __int64 v10; // r9
  int IMESettingsInstance; // esi
  OLECHAR *v12; // rsi
  BSTR v13; // rax
  OLECHAR *v14; // r12
  const char *v15; // rax
  int v16; // edi
  int v17; // edi
  unsigned int v18; // edx
  char v19[8]; // [rsp+30h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-48h] BYREF
  DWORD v21; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  int *v24; // [rsp+58h] [rbp-28h]
  _BYTE v25[12]; // [rsp+60h] [rbp-20h] BYREF

  v23 = -2LL;
  *(_QWORD *)v25 = a3;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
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
        0x2Eu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v7],
        this);
  }
  v8 = 0;
  v9 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a3);
  if ( !v10 || !a3[1] )
    goto LABEL_26;
  if ( a3[1] > 0x3FuLL )
  {
    v8 = 1;
LABEL_14:
    v9 = 63;
LABEL_26:
    IMESettingsInstance = -2147024809;
    goto LABEL_27;
  }
  if ( v10 > 0x3F )
  {
    v8 = 2;
    goto LABEL_14;
  }
  if ( *((_QWORD *)this + 3)
    || (IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(this), IMESettingsInstance >= 0) )
  {
    v12 = SysAllocString(*a2);
    bstrString = v12;
    v13 = SysAllocString(**(const OLECHAR ***)v25);
    v14 = v13;
    if ( v12 && v13 )
    {
      IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, BSTR, __int64))(**((_QWORD **)this + 3) + 24LL))(
                              *((_QWORD *)this + 3),
                              v12,
                              v13,
                              4101LL);
      if ( IMESettingsInstance < 0 )
        v8 = 3;
    }
    else
    {
      IMESettingsInstance = -2147024882;
    }
    SysFreeString(v14);
    SysFreeString(bstrString);
    if ( IMESettingsInstance >= 0 )
    {
      *(_DWORD *)v25 = 2;
      *(_QWORD *)&v25[4] = 0LL;
      goto LABEL_28;
    }
  }
LABEL_27:
  *(_DWORD *)v25 = 3;
  *(_DWORD *)&v25[4] = v8;
  *(_DWORD *)&v25[8] = v9;
LABEL_28:
  bstrString = (BSTR)v25;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    *(RTL_SRWLOCK **)this,
    (__int64 **)&bstrString);
  if ( IMESettingsInstance < 0 )
  {
    v19[0] = 0;
    v16 = v8 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
          v15 = "InvalidCharacter";
        else
          v15 = "GenericError";
      }
      else
      {
        v15 = "TooLongReading";
      }
    }
    else
    {
      v15 = "TooLongWord";
    }
  }
  else
  {
    v19[0] = 1;
    v15 = MultiByteStr;
  }
  *(_QWORD *)v25 = v15;
  bstrString = (BSTR)CIMECommonLogic::GetImeLanguageName(this);
  ImeSettingsTraceLoggingTelemetry::UserWordRegistered<char const *,bool &,char const * &>(
    (LPCSTR *)&bstrString,
    (__int64)v19,
    (const CHAR **)v25);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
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
        0x2Fu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v18],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
}
