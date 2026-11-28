/*
 * XREFs of ?ShutdownThreadProc@@YAKPEAX@Z @ 0x18021BA00
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x18021B7A0 (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     CommonRestart @ 0x18021BC50 (CommonRestart.c)
 */

__int64 __fastcall ShutdownThreadProc(_QWORD *a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v5; // rcx
  __int16 v6; // r15
  int v7; // r14d
  __int64 v8; // rdi
  SHORT KeyState; // ax
  BOOLEAN v10; // dl
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-78h] BYREF

  v1 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0((__int64)a1, (__int64)&ShellTask_Restart_ShutdownThread_Start);
    v1 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  v3 = 0;
  v4 = (*a1 >> 14) & 4 | 0x100000;
  if ( (*a1 & 0x20000LL) == 0 )
    v4 = (*a1 >> 14) & 4;
  if ( (v1 & 0x4000000) != 0 )
  {
    McTemplateU0((*a1 >> 14) & 4LL, (__int64)&Explorer_ShutdownUX_SelectMenuItem_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
      McTemplateU0(v5, (__int64)&Explorer_ShutdownUX_DefaultButtonPress_Stop);
  }
  v6 = *(_WORD *)a1;
  if ( *(_WORD *)a1 == 1 )
  {
    v12 = 0LL;
    goto LABEL_28;
  }
  if ( *(_WORD *)a1 == 2 )
  {
    v11 = v4 | 1;
LABEL_25:
    v12 = v11;
LABEL_28:
    v3 = CommonRestart(v12, 0LL);
    goto LABEL_29;
  }
  v7 = 2;
  if ( *(_WORD *)a1 == 4 )
  {
    if ( GetAsyncKeyState(16) < 0 )
      v7 = 66;
    v11 = v7 | v4;
    goto LABEL_25;
  }
  if ( *(_WORD *)a1 == 8 || *(_WORD *)a1 == 16 || *(_WORD *)a1 == 32 || *(_WORD *)a1 == 64 )
  {
    memset_0(OutputBuffer, 0, 0x4CuLL);
    NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
    if ( (v6 & 0x10) != 0 && OutputBuffer[20] )
    {
      NtPowerInformation(ScreenOff, 0LL, 0, 0LL, 0);
    }
    else
    {
      v8 = *a1 & 0x100020LL;
      if ( (*a1 & 0x10000LL) != 0 || (KeyState = GetKeyState(17), v10 = 0, KeyState < 0) )
        v10 = 1;
      SetSuspendState((*(_BYTE *)a1 & 0x40) != 0, v10, v8 != 0);
    }
  }
LABEL_29:
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v13, (__int64)&ShellTask_Restart_ShutdownThread_Stop);
  return v3;
}
