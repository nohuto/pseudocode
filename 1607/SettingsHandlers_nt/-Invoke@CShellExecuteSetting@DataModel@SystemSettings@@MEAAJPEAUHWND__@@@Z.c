/*
 * XREFs of ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFD50
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180189C20 (-Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CShellExecuteSetting::Invoke(
        SystemSettings::DataModel::CShellExecuteSetting *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edi
  signed int LastError; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  unsigned int v12; // [rsp+30h] [rbp-51h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-39h] BYREF
  DWORD v14; // [rsp+E8h] [rbp+67h] BYREF
  int TlsValue; // [rsp+F0h] [rbp+6Fh] BYREF
  int *v16; // [rsp+F8h] [rbp+77h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_283d5e25880334be84e261584381c7e0_Traceguids,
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
        &WPP_283d5e25880334be84e261584381c7e0_Traceguids,
        &asc_180392130[479LL - v5],
        this);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v6 = *((_QWORD *)this + 10);
  pExecInfo.lpVerb = *(LPCWSTR *)(v6 + 16);
  pExecInfo.lpFile = *(LPCWSTR *)(v6 + 24);
  pExecInfo.lpParameters = *(LPCWSTR *)(v6 + 32);
  pExecInfo.fMask = *(_DWORD *)(v6 + 40);
  pExecInfo.nShow = 1;
  pExecInfo.hwnd = a2;
  v7 = 0;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_283d5e25880334be84e261584381c7e0_Traceguids,
      &asc_180392130[v10],
      this,
      v12,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v7;
}
