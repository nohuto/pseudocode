/*
 * XREFs of ?NetGetUserPicture@@YAJPEBG0PEAGK1K@Z @ 0x18031044C
 * Callers:
 *     SHGetUserPicturePathEx @ 0x180310EC0 (SHGetUserPicturePathEx.c)
 * Callees:
 *     SHCopyUserTile @ 0x1804EE25C (SHCopyUserTile.c)
 */

HRESULT __fastcall NetGetUserPicture(
        PCNZWCH lpString2,
        PCNZWCH lpString1,
        WCHAR *lpFileName,
        __int64 a4,
        unsigned __int16 *a5)
{
  const WCHAR *v7; // r8
  HRESULT result; // eax
  DWORD v10; // [rsp+20h] [rbp-18h]

  v7 = L"bmp";
  if ( lpString1 )
    v7 = lpString1;
  result = PathCchRenameExtension(lpFileName, 0x104uLL, v7);
  if ( result >= 0 )
    return SHCopyUserTile(lpString2, lpString1, lpFileName, a5, v10);
  return result;
}
