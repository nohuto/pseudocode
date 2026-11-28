/*
 * XREFs of SHLimitInputEndSubclass @ 0x18026B270
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800C4CF4 (RemoveWindowSubclass.c)
 *     GetWindowSubclass @ 0x1800F4A30 (GetWindowSubclass.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x18026A15C (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall SHLimitInputEndSubclass(HWND hWnd, __int64 a2, UINT_PTR a3)
{
  DWORD_PTR pdwRefData; // [rsp+20h] [rbp-18h] BYREF

  if ( GetWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, a3, &pdwRefData) )
  {
    SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
    RemoveWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL);
    if ( pdwRefData )
      CInputLimiter::`scalar deleting destructor'((CInputLimiter *)pdwRefData);
  }
  return 0LL;
}
