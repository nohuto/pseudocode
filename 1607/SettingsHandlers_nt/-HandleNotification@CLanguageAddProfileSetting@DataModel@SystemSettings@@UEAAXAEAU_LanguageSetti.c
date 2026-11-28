/*
 * XREFs of ?HandleNotification@CLanguageAddProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180108760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageAddProfileSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageAddProfileSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  _WORD *v8; // rax
  unsigned int v9; // edx
  int v10; // [rsp+28h] [rbp-40h]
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
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v10 = *(_DWORD *)a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x36u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v7],
      this,
      v10,
      -2LL);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    v8 = (_WORD *)*((_QWORD *)this + 30);
    if ( v8 )
      *v8 = 0;
    *((_QWORD *)this + 31) = 0LL;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x37u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x37u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v9],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
