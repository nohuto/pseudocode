/*
 * XREFs of ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x1800A5AD8
 * Callers:
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5338 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(
        SystemSettings::DataModel::CMbnPinSetting *this,
        enum MBN_PIN_STATE a2,
        enum MBN_PIN_MODE a3)
{
  int *Value; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rax
  char v9; // al
  unsigned int v10; // ecx
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v12; // [rsp+78h] [rbp+10h] BYREF
  int *v13; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v7],
        this);
  }
  *((_BYTE *)this + 272) = 0;
  v8 = *((_QWORD *)this + 18);
  if ( a2 == *(_DWORD *)(v8 + 16) )
  {
    if ( *(_DWORD *)(v8 + 20) == 1 || *(_DWORD *)(v8 + 20) == 2 )
    {
      v9 = *((_BYTE *)this + 272);
      if ( a3 == MBN_PIN_MODE_ENABLED )
        v9 = 1;
      *((_BYTE *)this + 272) = v9;
    }
    else if ( !*(_DWORD *)(v8 + 20) && a3 == MBN_PIN_MODE_DISABLED )
    {
      *((_BYTE *)this + 272) = 1;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_180344F78);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, L"ActionDescription");
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v10],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
}
