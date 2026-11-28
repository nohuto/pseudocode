/*
 * XREFs of ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x18046CF08
 * Callers:
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180214038 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18046C2A8 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ReplaceDlgIcon @ 0x1804F372C (ReplaceDlgIcon.c)
 */

void __fastcall _UpdateLinkIcon(struct LINKPROP_DATA *a1, HICON hIcon)
{
  UINT v3; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  if ( hIcon
    || (psfi.hIcon = 0LL,
        memset_0(&psfi.iIcon, 0, 0x2B0uLL),
        SHGetFileInfoW_0((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x100u),
        (hIcon = psfi.hIcon) != 0LL) )
  {
    ReplaceDlgIcon(*((_QWORD *)a1 + 2), 13057LL, hIcon);
  }
}
