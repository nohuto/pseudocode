/*
 * XREFs of BrowseForIconFile @ 0x18019E798
 * Callers:
 *     PickIconDlgProc @ 0x18019EC20 (PickIconDlgProc.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     GetFileNameFromBrowse @ 0x18022DB90 (GetFileNameFromBrowse.c)
 */

__int64 __fastcall BrowseForIconFile(__int64 a1)
{
  WCHAR String[80]; // [rsp+40h] [rbp-B8h] BYREF

  GetWindowTextW(*(HWND *)(a1 + 32), String, 80);
  GetDlgItemTextW(*(HWND *)(a1 + 32), 12290, (LPWSTR)(a1 + 564), 260);
  if ( *(_WORD *)(a1 + 564) != 34 )
    PathQuoteSpacesW((LPWSTR)(a1 + 564));
  if ( !GetFileNameFromBrowse(
          *(HWND *)(a1 + 32),
          (PWSTR)(a1 + 564),
          0x104u,
          0LL,
          (PCWSTR)0x233B,
          (PCWSTR)0x233C,
          String) )
    return 0LL;
  PathQuoteSpacesW((LPWSTR)(a1 + 564));
  SetDlgItemTextW(*(HWND *)(a1 + 32), 12290, (LPCWSTR)(a1 + 564));
  SendMessageW(*(HWND *)(a1 + 32), 0x401u, 1uLL, 0LL);
  return 1LL;
}
