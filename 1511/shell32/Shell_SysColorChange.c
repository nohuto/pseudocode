/*
 * XREFs of Shell_SysColorChange @ 0x180070DC0
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800893C4 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x180070EE8 (-_IsSHILInited@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void Shell_SysColorChange()
{
  DWORD SysColor; // ebp
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rsi
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  v5 = 0LL;
  if ( (unsigned int)_IsSHILInited() )
  {
    do
    {
      v7 = Global_WindowsStorage_Untyped_rgshil(v3, v2, v4);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v5 + v7) + 160LL))(
        *(_QWORD *)(v5 + v7),
        SysColor,
        v8);
      v5 += 8LL;
    }
    while ( v5 < 40 );
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v6);
}
