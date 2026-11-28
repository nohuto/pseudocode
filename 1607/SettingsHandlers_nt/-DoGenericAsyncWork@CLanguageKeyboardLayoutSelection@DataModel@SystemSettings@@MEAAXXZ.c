/*
 * XREFs of ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x1801055A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  SystemSettings::DataModel *ForegroundWindow; // rax
  const unsigned __int16 *v5; // r8
  unsigned int v6; // edx
  DWORD v7; // [rsp+30h] [rbp-258h] BYREF
  int TlsValue; // [rsp+38h] [rbp-250h] BYREF
  __int64 v9; // [rsp+40h] [rbp-248h]
  int *v10; // [rsp+48h] [rbp-240h]
  wchar_t Buffer[264]; // [rsp+50h] [rbp-238h] BYREF

  v9 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x78u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x78u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v3],
        (char *)this - 32);
  }
  memset_0(Buffer, 0, 0x20AuLL);
  if ( (int)StringCchPrintfW(Buffer, 261LL, L"%s %d", L"ChangeKeyboardLayout", *(int *)(*((_QWORD *)this + 31) + 48LL)) >= 0 )
  {
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    SystemSettings::DataModel::ExecuteAdminFlowWait(ForegroundWindow, (const WCHAR *)Buffer, v5);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x79u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x79u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v6],
        (char *)this - 32);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
