/*
 * XREFs of ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180129FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800FB8FC (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::HandleNotification(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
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
      &WPP_1a7511742a43b64c442dc2de992fedb3_Traceguids,
      &asc_18030C000[v6],
      (char *)this - 192,
      *(_DWORD *)a2,
      -2LL);
  }
  if ( *(_DWORD *)a2 == 10 )
  {
    v7 = (RTL_SRWLOCK *)((char *)this - 192);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this - 24, (const WCHAR *)L"IsApplicable");
    v8 = &stru_18030BF58;
LABEL_13:
    v9 = v7;
LABEL_28:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)v8);
    goto LABEL_29;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
         (const WCHAR **)this + 4,
         *((const WCHAR **)a2 + 1)) )
  {
    if ( *(_DWORD *)a2 == 8 )
    {
      if ( !*((_BYTE *)this + 60) )
      {
        *((_WORD *)this + 30) = 1;
        goto LABEL_26;
      }
    }
    else
    {
      if ( *(_DWORD *)a2 != 9 )
      {
        if ( *(_DWORD *)a2 == 11 )
        {
          *((_WORD *)this + 31) = 257;
        }
        else if ( *(_DWORD *)a2 != 12 )
        {
          goto LABEL_29;
        }
        *((_WORD *)this + 30) = 0;
        *((_DWORD *)this + 14) = *((_DWORD *)a2 + 12);
        v7 = (RTL_SRWLOCK *)((char *)this - 192);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this - 24,
          (const WCHAR *)&stru_18030BF58);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this - 24,
          (const WCHAR *)&stru_1802F83B0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this - 24,
          (const WCHAR *)L"IsApplicable");
        v8 = &stru_18030BF28;
        goto LABEL_13;
      }
      if ( !*((_BYTE *)this + 61) )
      {
        *((_WORD *)this + 30) = 256;
LABEL_26:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this - 24,
          (const WCHAR *)L"IsApplicable");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this - 24,
          (const WCHAR *)&stru_18030BF58);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this - 24,
          (const WCHAR *)&stru_18030BEC8);
      }
    }
    v8 = &stru_1802F83B0;
    v9 = (RTL_SRWLOCK *)((char *)this - 192);
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 12);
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
        &WPP_1a7511742a43b64c442dc2de992fedb3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 192);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_1a7511742a43b64c442dc2de992fedb3_Traceguids,
        &asc_18030C000[479LL - v10],
        (char *)this - 192);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
