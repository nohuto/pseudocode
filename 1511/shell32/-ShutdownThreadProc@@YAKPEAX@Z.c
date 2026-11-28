/*
 * XREFs of ?ShutdownThreadProc@@YAKPEAX@Z @ 0x18026B250
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x18026AFBC (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CommonRestart @ 0x18026B4F8 (CommonRestart.c)
 */

__int64 __fastcall ShutdownThreadProc(_QWORD *a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  int v4; // edi
  __int16 v5; // r15
  int v6; // r14d
  BOOLEAN v7; // di
  SHORT KeyState; // ax
  BOOLEAN v9; // cl
  __int64 v10; // rcx
  _BYTE OutputBuffer[20]; // [rsp+70h] [rbp+0h] BYREF

  v1 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Restart_ShutdownThread_Start);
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
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Explorer_ShutdownUX_SelectMenuItem_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Explorer_ShutdownUX_DefaultButtonPress_Stop);
  }
  v5 = *(_WORD *)a1;
  if ( *(_WORD *)a1 == 1 )
  {
    v10 = 0LL;
    goto LABEL_29;
  }
  if ( *(_WORD *)a1 == 2 )
  {
    v10 = v4 | 1u;
LABEL_29:
    v3 = CommonRestart(v10, 0LL);
    goto LABEL_30;
  }
  v6 = 2;
  if ( *(_WORD *)a1 == 4 )
  {
    if ( GetAsyncKeyState(16) < 0 )
      v6 = 66;
    v10 = v4 | (unsigned int)v6;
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
    if ( (v5 & 0x10) != 0 && *(_BYTE *)(((unsigned __int64)OutputBuffer & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) )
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
  }
LABEL_30:
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Restart_ShutdownThread_Stop);
  return v3;
}
