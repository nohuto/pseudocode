/*
 * XREFs of ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x18023E288
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x18023E49C (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

char IsInMachineOOBEOrLogonUI(void)
{
  char v0; // bl
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rcx
  HANDLE v3; // rax
  wchar_t String2[12]; // [rsp+30h] [rbp-48h] BYREF
  wchar_t pvInfo[12]; // [rsp+48h] [rbp-30h] BYREF

  v0 = 0;
  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  if ( ThreadDesktop )
  {
    wcscpy(String2, L"Winlogon");
    if ( GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x12u, 0LL) )
    {
      pvInfo[8] = 0;
      if ( !_wcsicmp(pvInfo, String2) )
        return 1;
    }
  }
  v3 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
  if ( v3 )
  {
    v0 = 1;
    CloseHandle(v3);
  }
  return v0;
}
