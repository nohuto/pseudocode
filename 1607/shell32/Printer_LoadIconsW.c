/*
 * XREFs of Printer_LoadIconsW @ 0x18027C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x180012AC0 (ParsePrinterNameEx.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802D7D28 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 */

void __fastcall Printer_LoadIconsW(__int64 a1, HICON *a2, HICON *a3)
{
  UINT v5; // r9d
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( (int)ParsePrinterNameEx(a1, (__int64)pszPath, (__int64)a3, 0) >= 0 )
  {
    if ( CoInitialize(0LL) >= 0 )
    {
      if ( a2 && SHGetFileInfoW_0(pszPath[0], 0, &psfi, v5, 0x108u) )
        *a2 = psfi.hIcon;
      if ( a3 && SHGetFileInfoW_0(pszPath[0], 0, &psfi, v5, 0x109u) )
        *a3 = psfi.hIcon;
      CoUninitialize();
    }
    CoTaskMemFree((LPVOID)pszPath[0]);
  }
  if ( a2 && !*a2 )
    GetStockIcon(SIID_PRINTER, 0x100u, a2);
  if ( a3 )
  {
    if ( !*a3 )
      GetStockIcon(SIID_PRINTER, 0x101u, a3);
  }
}
