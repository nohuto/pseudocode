/*
 * XREFs of ?HandleNotification@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801C3870
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  const wchar_t *v8; // rdx
  const HSTRING__ *v9; // rdx
  unsigned int v10; // edx
  DWORD v11; // [rsp+58h] [rbp+10h] BYREF
  int TlsValue; // [rsp+60h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        &asc_180326F40[479LL - v7],
        a1);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    v8 = *(const wchar_t **)(a1 + 224);
    if ( v8 )
    {
      if ( wcsstr(*(const wchar_t **)(a2 + 40), v8) )
      {
        v9 = &stru_1802F83B0;
        *(_DWORD *)(a1 + 452) = *(_DWORD *)(a2 + 80);
LABEL_19:
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)v9);
        goto LABEL_20;
      }
      goto LABEL_20;
    }
  }
  else if ( *(_DWORD *)a2 == 4 )
  {
    if ( wcsstr(*(const wchar_t **)(a2 + 8), *(const wchar_t **)(a1 + 248)) )
    {
      if ( *(_DWORD *)(a2 + 76) )
        *(_BYTE *)(a1 + 456) = 0;
      else
        *(_BYTE *)(a1 + 456) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1803269F0);
      v9 = &stru_180326A10;
      goto LABEL_19;
    }
LABEL_20:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x2Au,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x2Au,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        &asc_180326F40[479LL - v10],
        a1);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
