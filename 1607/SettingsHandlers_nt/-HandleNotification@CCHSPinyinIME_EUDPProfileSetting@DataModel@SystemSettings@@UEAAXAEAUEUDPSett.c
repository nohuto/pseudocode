/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAXAEAUEUDPSettingNotificationItem@@@Z @ 0x180162B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::HandleNotification(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        struct EUDPSettingNotificationItem *a2)
{
  int *Value; // rbx
  PVOID *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  DWORD v7; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v5 = 5 * *Value;
      if ( v5 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDBu,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDBu,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          &asc_1803A4780[479LL - v5],
          this);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
    {
      v6 = 5 * *Value;
      if ( v6 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v4[2],
          0xDCu,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v4[2],
          0xDCu,
          &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
          &asc_1803A4780[479LL - v6],
          this);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
