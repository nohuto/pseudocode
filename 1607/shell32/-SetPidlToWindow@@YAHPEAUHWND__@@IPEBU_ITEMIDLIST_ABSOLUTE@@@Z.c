/*
 * XREFs of ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039AE98
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetPidlToWindow(HWND hDlg, __int64 a2, const ITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-230h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  if ( SHBindToParent(a3, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           49152LL,
           String,
           0x104u) >= 0 )
    {
      SetDlgItemTextW(hDlg, 13184, String);
      v4 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
