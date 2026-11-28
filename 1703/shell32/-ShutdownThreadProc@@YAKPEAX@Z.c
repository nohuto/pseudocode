/*
 * XREFs of ?ShutdownThreadProc@@YAKPEAX@Z @ 0x180219CA0
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x180219A40 (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     CommonRestart @ 0x180219EF4 (CommonRestart.c)
 */

__int64 __fastcall ShutdownThreadProc(_QWORD *a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v5; // rcx
  __int16 v6; // r14
  BOOLEAN v7; // di
  SHORT KeyState; // ax
  BOOLEAN v9; // cl
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  v1 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor((__int64)a1, &ShellTask_Restart_ShutdownThread_Start);
    v1 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  v3 = 0;
  v4 = (*a1 >> 14) & 4 | 0x100000;
  if ( (*a1 & 0x20000LL) == 0 )
    v4 = (*a1 >> 14) & 4;
  if ( (v1 & 0x4000000) != 0 )
  {
    TemplateEventDescriptor((*a1 >> 14) & 4LL, &Explorer_ShutdownUX_SelectMenuItem_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
      TemplateEventDescriptor(v5, &Explorer_ShutdownUX_DefaultButtonPress_Stop);
  }
  v6 = *(_WORD *)a1;
  switch ( *(_WORD *)a1 )
  {
    case 1:
      v10 = 0LL;
      goto LABEL_25;
    case 2:
      v10 = v4 | 1u;
      goto LABEL_25;
    case 4:
      LOBYTE(v3) = GetAsyncKeyState(16) < 0;
      v10 = v4 | ((v3 << 6) + 2);
LABEL_25:
      v3 = CommonRestart(v10, 0LL);
      break;
    case 8:
    case 0x10:
    case 0x20:
    case 0x40:
      memset_0(OutputBuffer, 0, 0x4CuLL);
      NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
      if ( (v6 & 0x10) != 0 && OutputBuffer[20] )
      {
        NtPowerInformation(ScreenOff, 0LL, 0, 0LL, 0);
      }
      else
      {
        v7 = (*a1 & 0x100020LL) != 0;
        if ( (*a1 & 0x10000LL) != 0 || (KeyState = GetKeyState(17), v9 = 0, KeyState < 0) )
          v9 = 1;
        SetSuspendState((*(_BYTE *)a1 & 0x40) != 0, v9, v7);
      }
      break;
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v11, &ShellTask_Restart_ShutdownThread_Stop);
  return v3;
}
