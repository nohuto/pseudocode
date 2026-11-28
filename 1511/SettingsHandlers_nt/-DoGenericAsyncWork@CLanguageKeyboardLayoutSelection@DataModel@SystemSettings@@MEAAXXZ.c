/*
 * XREFs of ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x1800FDD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this)
{
  _DWORD *Value; // rdi
  unsigned int v3; // ecx
  HWND ForegroundWindow; // rbx
  struct _SHELLEXECUTEINFOW *v5; // rdx
  unsigned int v6; // edx
  DWORD v7; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW v9; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v10[264]; // [rsp+C8h] [rbp-40h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x72u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x72u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v3],
        (char *)this - 32);
  }
  memset_0(v10, 0, 0x20AuLL);
  if ( (int)StringCchPrintfW(v10, 261LL, L"%s %d", L"ChangeKeyboardLayout", *(int *)(*((_QWORD *)this + 29) + 48LL)) >= 0 )
  {
    ForegroundWindow = GetForegroundWindow();
    v9.cbSize = 112;
    memset_0(&v9.fMask, 0, 0x6CuLL);
    v9.lpVerb = (LPCWSTR)L"runas";
    v9.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v9.fMask = 512;
    v9.lpParameters = (LPCWSTR)v10;
    v9.hwnd = ForegroundWindow;
    SystemSettings::DataModel::ShellExecuteExWait(&v9, v5);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x73u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x73u,
        &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
        &asc_18030A100[479LL - v6],
        (char *)this - 32);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
