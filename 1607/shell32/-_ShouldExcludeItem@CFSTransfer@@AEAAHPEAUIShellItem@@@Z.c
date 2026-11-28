/*
 * XREFs of ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18017B9AC
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18017B060 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180455E40 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1804561F0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CFSTransfer::_ShouldExcludeItem(CFSTransfer *this, struct IShellItem *a2)
{
  BOOL v2; // ebx
  int DriveNumberW; // eax
  int v5; // edi
  PCWSTR *v6; // rsi
  LPCWSTR pszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszPath) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      PathBuildRootW(&pszRoot, DriveNumberW);
      v5 = 0;
      v6 = (PCWSTR *)&off_1805DA280;
      do
      {
        if ( v5 )
          break;
        if ( PathCchCombine(pszPathOut, 0x104uLL, &pszRoot, *v6) >= 0 )
          v2 = PathComparePaths(pszPathOut, pszPath) != 1;
        v5 = 1;
        ++v6;
      }
      while ( !v2 );
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
