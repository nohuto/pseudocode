/*
 * XREFs of ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x18026AFBC
 * Callers:
 *     DisconnectWindowsDialog @ 0x18026B600 (DisconnectWindowsDialog.c)
 *     ExitWindowsDialog @ 0x18026B620 (ExitWindowsDialog.c)
 *     LogoffWindowsDialog @ 0x18026B670 (LogoffWindowsDialog.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CallShutdownHook@@YAHHPEA_J@Z @ 0x18026AEE8 (-CallShutdownHook@@YAHHPEA_J@Z.c)
 *     ?ShutdownThreadProc@@YAKPEAX@Z @ 0x18026B250 (-ShutdownThreadProc@@YAKPEAX@Z.c)
 *     sub_18026B460 @ 0x18026B460 (sub_18026B460.c)
 */

__int64 __fastcall CloseWindowsDialog(HWND a1, int a2, unsigned int a3)
{
  int v3; // ebx
  __int64 v4; // rdi
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  _QWORD *v10; // rax
  void *v11; // rbx
  HANDLE Thread; // rax
  DWORD ThreadId[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  v3 = a2;
  v4 = a3;
  v15 = 0LL;
  if ( (unsigned int)CallShutdownHook(a2, &v15) )
    v3 = 0;
  v6 = v3 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
LABEL_6:
        sub_18026B460();
        LOWORD(v8) = 0;
        return (unsigned __int16)v8;
      }
      v8 = v15;
    }
    else
    {
      if ( !(unsigned int)IsSETEnabled() || (v9 = 1, (v4 & 6) == 0) )
        v9 = 0;
      if ( !(_DWORD)v4 || v9 )
      {
        if ( CoCreateInstance(
               &CLSID_AuthUILegacyShutdownDialog,
               0LL,
               1u,
               &GUID_ec530685_6c7b_4d06_a55b_5a1a81783ef4,
               (LPVOID *)ThreadId) >= 0 )
        {
          if ( (_DWORD)v4 )
          {
            v15 = v4;
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 32LL))(
              *(_QWORD *)ThreadId,
              0LL,
              0LL,
              &v15);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 24LL))(
              *(_QWORD *)ThreadId,
              0LL,
              0LL,
              &v15);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ThreadId + 16LL))(*(_QWORD *)ThreadId);
        }
        v8 = v15;
        if ( ((v15 - 128) & 0xFFFFFFFFFFFFFF7FuLL) == 0 )
          goto LABEL_6;
      }
      else
      {
        v8 = v4;
        v15 = v4;
      }
    }
    if ( !v8 )
      return (unsigned __int16)v8;
  }
  else
  {
    v15 = 1LL;
  }
  v10 = LocalAlloc(0x40u, 0x10uLL);
  LOWORD(v8) = v15;
  v11 = v10;
  if ( v10 )
  {
    *v10 = v15;
    v10[1] = a1;
    Thread = CreateThread(0LL, 0LL, ShutdownThreadProc, v10, 0, ThreadId);
    if ( Thread )
      CloseHandle(Thread);
    else
      ShutdownThreadProc(v11);
    LOWORD(v8) = v15;
  }
  return (unsigned __int16)v8;
}
