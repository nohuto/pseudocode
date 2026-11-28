/*
 * XREFs of ?HandleNotification@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXW4InternetSharingCallbackType@23@@Z @ 0x1800733F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqL @ 0x1800790C0 (WPP_SF_sqL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingEnabled::HandleNotification(__int64 a1, int a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rsi
  char v8; // al
  unsigned int v9; // ecx
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v11; // [rsp+78h] [rbp+10h] BYREF
  int *v12; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      110,
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)&asc_1802FB8C0[v6],
      a1 + 72,
      a2);
  }
  v7 = (RTL_SRWLOCK *)(a1 - 184);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_18028EEF8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)L"IsApplicable");
  v8 = BYTE4(qword_1803A14DC);
  if ( a2 == 1 )
    v8 = 0;
  BYTE4(qword_1803A14DC) = v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Fu,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v7);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Fu,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v9],
        v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
