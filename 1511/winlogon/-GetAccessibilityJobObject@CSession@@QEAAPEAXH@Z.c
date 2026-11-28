/*
 * XREFs of ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x140048178
 * Callers:
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037518 (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003816C (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

void *__fastcall CSession::GetAccessibilityJobObject(CSession *this)
{
  HANDLE JobObjectW; // rax
  void *v3; // rdi
  DWORD v4; // eax
  DWORD LastError; // eax
  unsigned __int16 v7; // dx
  void *v8; // rcx
  _BYTE JobObjectInformation[16]; // [rsp+30h] [rbp-A8h] BYREF
  int v10; // [rsp+40h] [rbp-98h]

  if ( *((_QWORD *)this + 20) )
    return (void *)*((_QWORD *)this + 20);
  JobObjectW = CreateJobObjectW(0LL, L"WinlogonAccess");
  *((_QWORD *)this + 20) = JobObjectW;
  v3 = JobObjectW;
  if ( JobObjectW )
  {
    memset_0(JobObjectInformation, 0, 0x90uLL);
    if ( QueryInformationJobObject(v3, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u, 0LL) )
    {
      v8 = (void *)*((_QWORD *)this + 20);
      v10 |= 0x800u;
      if ( SetInformationJobObject(v8, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u)
        || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (void *)*((_QWORD *)this + 20);
      }
      LastError = GetLastError();
      v7 = 45;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (void *)*((_QWORD *)this + 20);
      }
      LastError = GetLastError();
      v7 = 44;
    }
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v7,
      (__int64)&WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
      LastError);
    return (void *)*((_QWORD *)this + 20);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v4);
  }
  return 0LL;
}
