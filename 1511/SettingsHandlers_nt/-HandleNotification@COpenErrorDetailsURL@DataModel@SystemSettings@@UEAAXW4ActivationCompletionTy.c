/*
 * XREFs of ?HandleNotification@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x18003EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 */

void __fastcall SystemSettings::DataModel::COpenErrorDetailsURL::HandleNotification(__int64 a1, int a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // edx
  DWORD v9; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v9 = __g_tracingTlsSlot;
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
        0x54u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 192);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x54u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        &asc_1802F7840[479LL - v7],
        a1 - 192);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_180290068);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802F7358);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x55u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 192);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x55u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        &asc_1802F7840[479LL - v8],
        a1 - 192);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
