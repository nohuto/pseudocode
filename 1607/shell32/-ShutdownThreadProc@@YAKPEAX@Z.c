/*
 * XREFs of ?ShutdownThreadProc@@YAKPEAX@Z @ 0x1802C98B0
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x1802C962C (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     CommonRestart @ 0x1802C9B1C (CommonRestart.c)
 */

__int64 __fastcall ShutdownThreadProc(_QWORD *a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v5; // rcx
  __int16 v6; // r15
  int v7; // r14d
  BOOLEAN v8; // di
  SHORT KeyState; // ax
  BOOLEAN v10; // cl
  __int64 v11; // rcx
  __int64 v12; // rcx
  _BYTE OutputBuffer[20]; // [rsp+70h] [rbp+0h] BYREF

  v1 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor((__int64)a1, &ShellTask_Restart_ShutdownThread_Start);
    v1 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  v3 = 0;
  v4 = 0;
  if ( (*a1 & 0x10000LL) != 0 )
    v4 = 4;
  if ( (*a1 & 0x20000LL) != 0 )
    v4 |= 0x100000u;
  if ( (v1 & 0x2000000) != 0 )
  {
    TemplateEventDescriptor((__int64)a1, &Explorer_ShutdownUX_SelectMenuItem_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000000) != 0 )
      TemplateEventDescriptor(v5, &Explorer_ShutdownUX_DefaultButtonPress_Stop);
  }
  v6 = *(_WORD *)a1;
  if ( *(_WORD *)a1 == 1 )
  {
    v11 = 0LL;
    goto LABEL_29;
  }
  if ( *(_WORD *)a1 == 2 )
  {
    v11 = v4 | 1u;
LABEL_29:
    v3 = CommonRestart(v11, 0LL);
    goto LABEL_30;
  }
  v7 = 2;
  if ( *(_WORD *)a1 == 4 )
  {
    if ( GetAsyncKeyState(16) < 0 )
      v7 = 66;
    v11 = v4 | (unsigned int)v7;
    goto LABEL_29;
  }
  if ( *(_WORD *)a1 == 8 || *(_WORD *)a1 == 16 || *(_WORD *)a1 == 32 || *(_WORD *)a1 == 64 )
  {
    memset_0((void *)((unsigned __int64)OutputBuffer & 0xFFFFFFFFFFFFFFC0uLL), 0, 0x4CuLL);
    NtPowerInformation(
      SystemPowerCapabilities,
      0LL,
      0,
      (PVOID)((unsigned __int64)OutputBuffer & 0xFFFFFFFFFFFFFFC0uLL),
      0x4Cu);
    if ( (v6 & 0x10) != 0 && *(_BYTE *)(((unsigned __int64)OutputBuffer & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) )
    {
      NtPowerInformation(ScreenOff, 0LL, 0, 0LL, 0);
    }
    else
    {
      v8 = (*a1 & 0x100020LL) != 0;
      if ( (*a1 & 0x10000LL) != 0 || (KeyState = GetKeyState(17), v10 = 0, KeyState < 0) )
        v10 = 1;
      SetSuspendState((*(_BYTE *)a1 & 0x40) != 0, v10, v8);
    }
  }
LABEL_30:
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v12, &ShellTask_Restart_ShutdownThread_Stop);
  return v3;
}
