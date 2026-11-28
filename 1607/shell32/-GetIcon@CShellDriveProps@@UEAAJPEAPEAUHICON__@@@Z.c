/*
 * XREFs of ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180313050
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002B8A4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CShellDriveProps::GetIcon(CShellDriveProps *this, HICON *a2)
{
  int v3; // ebx
  UINT v4; // r9d
  LPCWSTR pszPath; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  *a2 = 0LL;
  v3 = SHFullIDListFromFolderAndRelativeItem(
         *((IUnknown **)this + 2),
         *((const struct _ITEMIDLIST_RELATIVE **)this + 3),
         (struct _ITEMIDLIST_ABSOLUTE **)&pszPath);
  if ( v3 >= 0 )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    if ( SHGetFileInfoW_0(pszPath, 0, &psfi, v4, 0x128u) )
      *a2 = psfi.hIcon;
    else
      v3 = -2147467259;
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v3;
}
