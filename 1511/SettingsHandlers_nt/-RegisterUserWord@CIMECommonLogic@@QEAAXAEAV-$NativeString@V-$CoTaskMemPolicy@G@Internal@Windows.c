/*
 * XREFs of ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x18010C65C
 * Callers:
 *     ?Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180144790 (-Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800275C4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@Z @ 0x1801073E0 (--$_Notify@V_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?TelemetryRegisterUserWord@CIMECommonLogic@@QEAAX_NW4IMEErrorCode@@@Z @ 0x1801102A0 (-TelemetryRegisterUserWord@CIMECommonLogic@@QEAAX_NW4IMEErrorCode@@@Z.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x1801116F4 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CIMECommonLogic::RegisterUserWord(CIMECommonLogic *this, const OLECHAR **a2, const OLECHAR **a3)
{
  int *Value; // rsi
  unsigned int v7; // ecx
  unsigned int v8; // r12d
  unsigned __int64 v9; // r9
  int IMESettingsInstance; // ebx
  int v11; // eax
  BSTR v12; // rax
  OLECHAR *v13; // r13
  __int64 v14; // rdx
  unsigned int v15; // edx
  BSTR bstrString; // [rsp+38h] [rbp-48h] BYREF
  DWORD v17; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  int *v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+64h] [rbp-1Ch]

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v7],
        this);
  }
  v8 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a3);
  if ( !v9 || !a3[1] )
  {
    IMESettingsInstance = -2147024809;
    goto LABEL_26;
  }
  if ( (unsigned __int64)a3[1] > 0x3F )
  {
    IMESettingsInstance = -2147024809;
    v11 = 63;
    v8 = 1;
LABEL_28:
    v21 = 3;
    v22 = __PAIR64__(v11, v8);
    goto LABEL_29;
  }
  if ( v9 > 0x3F )
  {
    IMESettingsInstance = -2147024809;
    v11 = 63;
    v8 = 2;
    goto LABEL_28;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(this);
    if ( IMESettingsInstance < 0 )
    {
LABEL_26:
      v11 = 0;
      goto LABEL_28;
    }
  }
  bstrString = SysAllocString(*a2);
  v12 = SysAllocString(*a3);
  v13 = v12;
  if ( bstrString && v12 )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR, __int64))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            bstrString,
                            v12,
                            4101LL);
    if ( IMESettingsInstance < 0 )
      v8 = 3;
  }
  else
  {
    IMESettingsInstance = -2147024882;
  }
  SysFreeString(v13);
  SysFreeString(bstrString);
  if ( IMESettingsInstance < 0 )
  {
    v11 = 0;
    goto LABEL_28;
  }
  v21 = 2;
  v22 = 0LL;
LABEL_29:
  bstrString = (BSTR)&v21;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_7b9a7b4e62647ac3e7d9642800add1d9_>(
    *(RTL_SRWLOCK **)this,
    (__int64 **)&bstrString);
  LOBYTE(v14) = IMESettingsInstance >= 0;
  CIMECommonLogic::TelemetryRegisterUserWord(this, v14, v8);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v15],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
}
