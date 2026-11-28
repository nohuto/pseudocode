/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ @ 0x180199330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18019B218 (-ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CPCSystemRenamePC::DoGenericAsyncWork(
        SystemSettings::DataModel::CPCSystemRenamePC *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  HWND v4; // rbx
  struct _SHELLEXECUTEINFOW *v5; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v6; // rcx
  int v7; // eax
  PVOID *v8; // rcx
  unsigned int v9; // edx
  SHELLEXECUTEINFOW v10; // [rsp+48h] [rbp-39h] BYREF
  DWORD v11; // [rsp+E8h] [rbp+67h] BYREF
  int TlsValue; // [rsp+F0h] [rbp+6Fh] BYREF
  int *v13; // [rsp+F8h] [rbp+77h]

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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
        &asc_1803216F0[479LL - v3],
        this);
  }
  v4 = (HWND)*((_QWORD *)this + 31);
  v10.cbSize = 112;
  memset_0(&v10.fMask, 0, 0x6CuLL);
  v10.lpVerb = (LPCWSTR)L"runas";
  v10.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v10.fMask = 512;
  v10.lpParameters = (LPCWSTR)L"RenamePC";
  v10.hwnd = v4;
  SystemSettings::DataModel::ShellExecuteExWait(&v10, v5);
  *((_QWORD *)this + 31) = 0LL;
  v7 = SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(v6);
  if ( v7 >= 0 )
    goto LABEL_14;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_20;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_37332144b73a8822605053a14d27ab11_Traceguids, v7);
LABEL_14:
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v8[2],
        0x11u,
        &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v8[2],
        0x11u,
        &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
        &asc_1803216F0[479LL - v9],
        this);
  }
LABEL_20:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
