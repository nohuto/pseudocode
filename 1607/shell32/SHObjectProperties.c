/*
 * XREFs of SHObjectProperties @ 0x1802955E0
 * Callers:
 *     <none>
 * Callees:
 *     _ParsePrinterName @ 0x180012C9C (_ParsePrinterName.c)
 *     ILCreateFromPathEx @ 0x18008C254 (ILCreateFromPathEx.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ShowMountedVolumeProperties @ 0x1803A92F8 (ShowMountedVolumeProperties.c)
 */

BOOL __stdcall SHObjectProperties(HWND hwnd, DWORD shopObjectType, PCWSTR pszObjectName, PCWSTR pszPropertyPage)
{
  DWORD v7; // edx
  __int64 v8; // rdx
  HRESULT v9; // ebx
  int v10; // edi
  BOOL v12; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-39h] BYREF

  pv[0] = 0LL;
  v7 = (shopObjectType & 7) - 1;
  if ( !v7 )
  {
    ParsePrinterName((__int64)pszObjectName, (struct _ITEMIDLIST_ABSOLUTE **)pv, 0LL);
LABEL_9:
    if ( pv[0] )
    {
      pExecInfo.lpFile = 0LL;
      pExecInfo.lpDirectory = 0LL;
      pExecInfo.hInstApp = 0LL;
      memset(&pExecInfo.lpClass, 0, 20);
      pExecInfo.lpVerb = L"properties";
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 12;
      pExecInfo.hwnd = hwnd;
      pExecInfo.lpParameters = pszPropertyPage;
      pExecInfo.nShow = 1;
      pExecInfo.lpIDList = pv[0];
      *(_OWORD *)&pExecInfo.hIcon = 0LL;
      v12 = ShellExecuteExW(&pExecInfo);
      CoTaskMemFree(pv[0]);
      return v12;
    }
    return 0;
  }
  v8 = v7 - 1;
  if ( !(_DWORD)v8 )
  {
    ILCreateFromPathEx(pszObjectName, v8, 2u, (LPITEMIDLIST *)pv, 0LL);
    goto LABEL_9;
  }
  if ( (_DWORD)v8 != 2 )
    return 0;
  v9 = SHCoInitialize();
  v10 = ShowMountedVolumeProperties((unsigned __int16 *)pszObjectName, hwnd);
  if ( !v9 )
    CoUninitialize();
  return v10;
}
