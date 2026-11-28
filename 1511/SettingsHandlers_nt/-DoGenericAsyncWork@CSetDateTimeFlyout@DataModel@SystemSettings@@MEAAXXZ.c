/*
 * XREFs of ?DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ @ 0x1800F6070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::DoGenericAsyncWork(
        SystemSettings::DataModel::CSetDateTimeFlyout *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v4; // ecx
  struct _SHELLEXECUTEINFOW *v5; // rdx
  unsigned int v6; // ecx
  SHELLEXECUTEINFOW v7; // [rsp+30h] [rbp-29h] BYREF
  DWORD v8; // [rsp+C0h] [rbp+67h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+6Fh] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v8 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v8 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_c93d99e47fc7830d26132619f67c23b5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_c93d99e47fc7830d26132619f67c23b5_Traceguids,
        &asc_1803084D0[479LL - v4],
        this);
  }
  v7.cbSize = 112;
  memset_0(&v7.fMask, 0, 0x6CuLL);
  v7.fMask = 512;
  v7.lpVerb = (LPCWSTR)L"runas";
  v7.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v7.lpParameters = (LPCWSTR)L"SetDateTime";
  v7.hwnd = (HWND)*((_QWORD *)this + 29);
  SystemSettings::DataModel::ShellExecuteExWait(&v7, v5);
  *((_BYTE *)this + 225) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
  *((_QWORD *)this + 29) = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_c93d99e47fc7830d26132619f67c23b5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_c93d99e47fc7830d26132619f67c23b5_Traceguids,
        &asc_1803084D0[479LL - v6],
        this);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v8);
}
