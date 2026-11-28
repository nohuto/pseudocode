/*
 * XREFs of ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013F900
 * Callers:
 *     ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013F850 (-Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180151DD0 (-Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShellExecuteSetting::Invoke(
        SystemSettings::DataModel::CShellExecuteSetting *this,
        HWND a2)
{
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    v4 = *((_QWORD *)this + 12);
    pExecInfo.lpVerb = *(LPCWSTR *)(v4 + 16);
    pExecInfo.lpFile = *(LPCWSTR *)(v4 + 24);
    pExecInfo.lpParameters = *(LPCWSTR *)(v4 + 32);
    pExecInfo.fMask = *(_DWORD *)(v4 + 40);
    pExecInfo.nShow = 1;
    pExecInfo.hwnd = a2;
    if ( ShellExecuteExW(&pExecInfo) )
      result = 0LL;
    else
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xACB,
                 (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                 v5);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xACE,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
