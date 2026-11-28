/*
 * XREFs of ?SwitchToLastActiveApp@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180297B10
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z @ 0x1800446B4 (-SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClassicWindowManager::SwitchToLastActiveApp(
        CClassicWindowManager *this,
        struct IImmersiveMonitor *a2)
{
  int v4; // ebx
  bool v5; // di
  HWND v6; // rdx
  HWND hWnd; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (*(__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, HWND *))(*((_QWORD *)this - 1) + 104LL))(
         (char *)this - 8,
         a2,
         &hWnd);
  v5 = *((_QWORD *)this + 15) == 1LL;
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v4 >= 0 )
  {
    if ( IsIconic(hWnd) || v5 )
      return (unsigned int)-2147019873;
    else
      CApplicationManagerUtility::SwitchToThisWindow((CApplicationManagerUtility *)hWnd, v6);
  }
  return (unsigned int)v4;
}
