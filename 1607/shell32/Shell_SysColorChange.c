/*
 * XREFs of Shell_SysColorChange @ 0x18002A1A0
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800B924C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18002A2A8 (-_IsSHILInited@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void Shell_SysColorChange()
{
  DWORD SysColor; // edi
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  v2 = 0LL;
  if ( (unsigned int)_IsSHILInited() )
  {
    do
    {
      v4 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v2 + v4) + 160LL))(
        *(_QWORD *)(v2 + v4),
        SysColor,
        v5);
      v2 += 8LL;
    }
    while ( v2 < 40 );
  }
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
}
