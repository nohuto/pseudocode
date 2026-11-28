/*
 * XREFs of ?Invoke@CPCSystemWindowsUpgradeCoreClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801963B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsUpgradeCoreClient::Invoke(
        SystemSettings::DataModel::CPCSystemWindowsUpgradeCoreClient *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  struct _SHELLEXECUTEINFOW *v6; // rdx
  int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+30h] [rbp-51h]
  SHELLEXECUTEINFOW v12; // [rsp+48h] [rbp-39h] BYREF
  DWORD v13; // [rsp+F0h] [rbp+6Fh] BYREF
  int TlsValue; // [rsp+F8h] [rbp+77h] BYREF
  int *v15; // [rsp+100h] [rbp+7Fh]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_9e55f8608987181fb764017f47d8de3c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_9e55f8608987181fb764017f47d8de3c_Traceguids,
        &asc_180321360[479LL - v5],
        this);
  }
  v12.cbSize = 112;
  memset_0(&v12.fMask, 0, 0x6CuLL);
  v12.lpVerb = (LPCWSTR)L"Open";
  v12.lpFile = (LPCWSTR)L"%windir%\\explorer.exe";
  v12.lpParameters = (LPCWSTR)L"ms-windows-store://WindowsUpgrade";
  v12.nShow = 1;
  v12.fMask = 512;
  v12.hwnd = a2;
  v7 = SystemSettings::DataModel::ShellExecuteExWait(&v12, v6);
  if ( v7 >= 0 )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_9e55f8608987181fb764017f47d8de3c_Traceguids,
      &asc_180321360[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v7;
}
