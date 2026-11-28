/*
 * XREFs of ?UncloakWindow@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x180292730
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800264A4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::UncloakWindow(CApplicationManager *this, HWND a2)
{
  HANDLE *v3; // rax
  int CallingProcessHandle; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  DWORD ProcessId; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+50h] [rbp+18h] BYREF
  HANDLE Process; // [rsp+58h] [rbp+20h] BYREF

  v13 = -2LL;
  Process = 0LL;
  v3 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&Process);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, v3);
  v5 = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v6 = (unsigned int)CallingProcessHandle;
    v7 = 2086LL;
    goto LABEL_18;
  }
  if ( !(unsigned int)GetProcessUIContextInformation(Process, &v12) )
  {
    v5 = -2147024890;
    v7 = 2089LL;
LABEL_17:
    v6 = v5;
    goto LABEL_18;
  }
  if ( v12 != 2 )
  {
    v5 = -2089418751;
    v7 = 2090LL;
    goto LABEL_17;
  }
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
  {
    v5 = -2147024890;
    v7 = 2094LL;
    goto LABEL_17;
  }
  ProcessId = GetProcessId(Process);
  if ( dwProcessId != ProcessId )
  {
    v7 = 2095LL;
LABEL_16:
    v5 = -2147024809;
    goto LABEL_17;
  }
  if ( !(unsigned int)IsShellManagedWindow(a2, v9) || GetWindow(a2, 4u) )
  {
    v7 = 2098LL;
    goto LABEL_16;
  }
  v10 = (*(__int64 (__fastcall **)(PVOID, HWND, _QWORD))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[15].Ptr
                                                       + 24LL))(
          CApplicationManagerUtility::g_pIAMGlobals[15].Ptr,
          a2,
          0LL);
  v5 = v10;
  if ( v10 >= 0 )
    goto LABEL_19;
  v6 = (unsigned int)v10;
  v7 = 2101LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
    (const char *)v6);
LABEL_19:
  if ( (char *)Process - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(Process);
  return v5;
}
