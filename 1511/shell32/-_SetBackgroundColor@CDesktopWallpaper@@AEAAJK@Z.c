/*
 * XREFs of ?_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z @ 0x1804C25F4
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804C1CE0 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

int __fastcall CDesktopWallpaper::_SetBackgroundColor(CDesktopWallpaper *this, COLORREF a2)
{
  int result; // eax
  int v4; // [rsp+20h] [rbp-48h]
  int v5; // [rsp+28h] [rbp-40h]
  INT aElements; // [rsp+30h] [rbp-38h] BYREF
  COLORREF aRgbValues; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 v8[16]; // [rsp+38h] [rbp-30h] BYREF

  aRgbValues = a2;
  aElements = 1;
  if ( SetSysColors(1, &aElements, &aRgbValues) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v5 = BYTE2(a2);
    v4 = BYTE1(a2);
    result = StringCchPrintfW(v8, 16LL, L"%d %d %d", (unsigned __int8)a2, v4, v5);
    if ( result >= 0 )
      return SHRegSetStringW(-2147483647LL, L"Control Panel\\Colors", L"Background", v8);
  }
  return result;
}
