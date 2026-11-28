/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x180177CE8
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x180177A90 (-HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180177E60 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(CReadingPaneModuleHost *this)
{
  CPreviewHost *v1; // rcx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(CPreviewHost *__hidden, HWND *); // rax
  int v4; // eax
  HWND v5; // rcx
  HWND v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CPreviewHost *)*((_QWORD *)this + 39);
  v2 = 0LL;
  v7 = 0LL;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(CPreviewHost *__hidden, HWND *))(*(_QWORD *)v1 + 64LL);
    if ( v3 == CPreviewHost::QueryWindowFocus )
      v4 = CPreviewHost::QueryWindowFocus(v1, &v7);
    else
      v4 = v3(v1, &v7);
    v5 = v7;
    if ( v4 < 0 )
      return 0LL;
    return v5;
  }
  return (HWND)v2;
}
