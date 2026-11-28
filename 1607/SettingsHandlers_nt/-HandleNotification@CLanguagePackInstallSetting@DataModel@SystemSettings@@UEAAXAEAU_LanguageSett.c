/*
 * XREFs of ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180137380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180093954 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rbx
  const HSTRING__ *v8; // rdx
  RTL_SRWLOCK *v9; // rcx
  unsigned int v10; // edx
  DWORD v11; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v13; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
      &asc_18039B570[v6],
      &this[-26],
      *(_DWORD *)a2,
      -2LL);
  }
  if ( *(_DWORD *)a2 == 10 )
  {
    v7 = this - 26;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)L"IsApplicable");
    v8 = &stru_18039B430;
LABEL_13:
    v9 = v7;
LABEL_28:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)v8);
    goto LABEL_29;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
         &this[4].Ptr,
         *((_QWORD *)a2 + 1)) )
  {
    if ( *(_DWORD *)a2 == 8 )
    {
      if ( !BYTE4(this[7].Ptr) )
      {
        WORD2(this[7].Ptr) = 1;
        goto LABEL_26;
      }
    }
    else
    {
      if ( *(_DWORD *)a2 != 9 )
      {
        if ( *(_DWORD *)a2 == 11 )
        {
          HIWORD(this[7].Ptr) = 257;
        }
        else if ( *(_DWORD *)a2 != 12 )
        {
          goto LABEL_29;
        }
        WORD2(this[7].Ptr) = 0;
        LODWORD(this[7].Ptr) = *((_DWORD *)a2 + 14);
        v7 = this - 26;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_18039B430);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_18038BF90);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)L"IsApplicable");
        v8 = &stru_18039B400;
        goto LABEL_13;
      }
      if ( !BYTE5(this[7].Ptr) )
      {
        WORD2(this[7].Ptr) = 256;
LABEL_26:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)L"IsApplicable");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_18039B430);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_18039B3C8);
      }
    }
    v8 = &stru_18038BF90;
    v9 = this - 26;
    LODWORD(this[7].Ptr) = *((_DWORD *)a2 + 14);
    goto LABEL_28;
  }
LABEL_29:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &this[-26]);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_dc0064ca866f317fba2b826f74848043_Traceguids,
        &asc_18039B570[479LL - v10],
        &this[-26]);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
