/*
 * XREFs of ?_CheckOperatorError@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAXJW4MBN_PIN_TYPE@@K@Z @ 0x1800A3050
 * Callers:
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009EEF0 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::_CheckOperatorError(
        SystemSettings::DataModel::CMbnUnblockPinError *this,
        int a2,
        enum MBN_PIN_TYPE a3,
        int a4)
{
  int *Value; // rbx
  unsigned int v9; // ecx
  const wchar_t *v10; // rax
  unsigned int v11; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]
  int *v14; // [rsp+40h] [rbp-38h]
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x48u,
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
        0x48u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v9],
        this);
  }
  if ( a2 == -2141945326 )
  {
    if ( a3 )
    {
      if ( a4 == -1 )
      {
        v10 = L"SystemSettings_Connections_MobileBroadband_ErrorPukUnknownAttempts";
      }
      else
      {
        v10 = L"SystemSettings_Connections_MobileBroadband_ErrorPukLastAttempt";
        if ( a4 != 1 )
          v10 = L"SystemSettings_Connections_MobileBroadband_ErrorPukMoreAttempts";
      }
    }
    else
    {
      v10 = L"SystemSettings_Connections_MobileBroadband_ErrorSimBlocked";
    }
  }
  else
  {
    v10 = L"SystemSettings_Connections_MobileBroadband_ErrorUnknown";
  }
  *((_QWORD *)this + 35) = v10;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x49u,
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
        0x49u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v11],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
}
