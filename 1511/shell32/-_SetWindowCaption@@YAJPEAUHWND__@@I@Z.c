/*
 * XREFs of ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x1804169A8
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180415B94 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804166EC (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetWindowCaption(HWND hWnd, __int64 a2)
{
  int v3; // ebx
  LPCWSTR lpString; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHFormatResMessageArgAlloc((__int64)g_hinst, a2, (__int64)&lpString);
  if ( v3 >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)v3;
}
