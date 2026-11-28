/*
 * XREFs of Stub_EnsureUniqueStubWithParent @ 0x1804F93C0
 * Callers:
 *     Printers_RegisterWindowW @ 0x18023AF60 (Printers_RegisterWindowW.c)
 *     SHOpenPropSheetW @ 0x1802CCB20 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x1802CCE30 (_FormatThreadProc.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802E9CCC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F9038 (-_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F91B0 (-_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     Stub_CreateStubWindow @ 0x1804F9268 (Stub_CreateStubWindow.c)
 */

__int64 __fastcall Stub_EnsureUniqueStubWithParent(__int64 a1, const ITEMIDLIST *a2, int a3, __int64 a4, HWND *a5)
{
  unsigned int v5; // edi
  HWND StubForPidlClass; // rax
  HWND LastActivePopup; // rax
  HWND StubWindow; // rax
  UINT v12; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2F8h] BYREF

  v5 = 0;
  *a5 = 0LL;
  StubForPidlClass = _FindStubForPidlClass(a3, a2);
  if ( StubForPidlClass )
  {
    LastActivePopup = GetLastActivePopup(StubForPidlClass);
    SwitchToThisWindow(LastActivePopup, 1);
  }
  else
  {
    StubWindow = Stub_CreateStubWindow(a4);
    *a5 = StubWindow;
    if ( StubWindow )
    {
      if ( a2 )
      {
        _SetStubWindowInformation(StubWindow, a3, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
        if ( SHGetFileInfoW_0(&a2->mkid.cb, 0, &psfi, v12, 0x108u) )
          SendMessageW(*a5, 0x80u, 1uLL, (LPARAM)psfi.hIcon);
      }
    }
    return 1;
  }
  return v5;
}
