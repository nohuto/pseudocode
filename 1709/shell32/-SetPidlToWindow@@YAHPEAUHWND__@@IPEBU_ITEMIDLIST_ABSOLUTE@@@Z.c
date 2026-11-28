/*
 * XREFs of ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180302D6C
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18030EF14 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetPidlToWindow(HWND hDlg, __int64 a2, const ITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-238h] BYREF
  void *ppv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  if ( SHBindToFolderIDListParentEx(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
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
