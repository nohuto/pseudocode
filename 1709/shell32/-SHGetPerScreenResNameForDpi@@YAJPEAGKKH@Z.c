/*
 * XREFs of ?SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z @ 0x18048422C
 * Callers:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180484324 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall SHGetPerScreenResNameForDpi(unsigned __int16 *a1, unsigned int a2, int a3, int a4)
{
  __int64 v5; // rbp
  HDC DC; // rdi
  unsigned int DeviceCaps; // r14d
  int v10; // r15d
  int SystemMetrics; // eax
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax

  v5 = a2;
  DC = GetDC(0LL);
  DeviceCaps = GetDeviceCaps(DC, 8);
  v10 = GetDeviceCaps(DC, 10);
  if ( !a4 )
    a4 = GetDeviceCaps(DC, 90);
  ReleaseDC(0LL, DC);
  SystemMetrics = GetSystemMetrics(80);
  if ( a3 )
    v12 = StringCchPrintfW(a1, v5, L"%dx%dx%d(%d)", DeviceCaps, v10, a4, SystemMetrics);
  else
    v12 = StringCchPrintfW(a1, v5, L"%dx%d(%d)", DeviceCaps, v10, SystemMetrics);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = lstrlenW(a1);
    v13 = -2147467259;
    if ( v14 > 0 )
      return 0;
  }
  return v13;
}
