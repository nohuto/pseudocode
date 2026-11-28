/*
 * XREFs of ?ValidateWindowProcess@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4WINDOW_BELONGS_TO_PROCESSTYPE@1@@Z @ 0x180293C54
 * Callers:
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z @ 0x18007A074 (-_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicat_ea_18007A074.c)
 *     ?HandleCreation@CCharmsWindowManager@@UEAAXPEAUHWND__@@@Z @ 0x180298F00 (-HandleCreation@CCharmsWindowManager@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x180590364 (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180590D70 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

bool __fastcall CApplicationManagerUtility::ValidateWindowProcess(
        CallerIdentity *a1,
        int a2,
        enum PROCESS_UICONTEXT *a3)
{
  bool v3; // bl
  void **v4; // r8
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  PSID AppContainerSid; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    AppContainerSid = 0LL;
    if ( (GetWindowThreadProcessId((HWND)a1, &dwProcessId) || ResultFromKnownLastError() >= 0)
      && (int)CallerIdentity::GetPackageSidFromProcess(dwProcessId, &AppContainerSid, v4) >= 0 )
    {
      if ( !RtlGetAppContainerSidType(AppContainerSid, (PAPPCONTAINER_SID_TYPE)&dwProcessId) )
        v3 = dwProcessId == 1;
      LocalFree(AppContainerSid);
    }
  }
  else if ( (int)CallerIdentity::GetProcessTypeFromWindow(a1, (HWND)&dwProcessId, a3) >= 0 )
  {
    return dwProcessId == 2;
  }
  return v3;
}
