/*
 * XREFs of SHLimitInputEndSubclass @ 0x180187130
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180088484 (RemoveWindowSubclass.c)
 *     GetWindowSubclass @ 0x18014AAE8 (GetWindowSubclass.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801873D4 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHLimitInputEndSubclass(HWND hWnd, __int64 a2, UINT_PTR a3)
{
  unsigned int v4; // edx
  DWORD_PTR pdwRefData; // [rsp+20h] [rbp-18h] BYREF

  if ( GetWindowSubclass(hWnd, CInputLimiter::SubclassProc, a3, &pdwRefData) )
  {
    SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
    RemoveWindowSubclass(hWnd, CInputLimiter::SubclassProc, 0LL);
    if ( pdwRefData )
      CInputLimiter::`scalar deleting destructor'((CInputLimiter *)pdwRefData, v4);
  }
  return 0LL;
}
