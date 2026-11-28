/*
 * XREFs of ?_SetAssociatedWindowBandId@CTaskWindow@@AEAAXW4ZBID@@PEBG@Z @ 0x18009A4BC
 * Callers:
 *     ?SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z @ 0x18009AF60 (-SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z @ 0x18006E7C0 (-SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall CTaskWindow::_SetAssociatedWindowBandId(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  CTaskWindow *v3; // rcx
  __int64 (*v6)(void); // rax
  HWND NativeWindow; // rax
  HWND result; // rax
  CPrivilegedPresentationOperations *Ptr; // rcx

  v3 = (CTaskWindow *)(a1 + 8);
  v6 = *(__int64 (**)(void))(*(_QWORD *)v3 + 32LL);
  if ( (char *)v6 == (char *)CTaskWindow::GetNativeWindow )
    NativeWindow = CTaskWindow::GetNativeWindow(v3);
  else
    NativeWindow = (HWND)v6();
  result = (HWND)GetPropW(NativeWindow, a3);
  if ( result )
  {
    Ptr = (CPrivilegedPresentationOperations *)CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
    if ( *(__int64 (__fastcall **)(CPrivilegedPresentationOperations *, HWND, HWND, unsigned int))(*(_QWORD *)Ptr + 32LL) == CPrivilegedPresentationOperations::SetWindowBand )
      return (HWND)CPrivilegedPresentationOperations::SetWindowBand(Ptr, result, 0LL, a2);
    else
      return (HWND)(*(__int64 (__fastcall **)(CPrivilegedPresentationOperations *, HWND, _QWORD, _QWORD))(*(_QWORD *)Ptr + 32LL))(
                     Ptr,
                     result,
                     0LL,
                     a2);
  }
  return result;
}
