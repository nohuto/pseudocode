/*
 * XREFs of ?_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z @ 0x180447B18
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18044726C (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A52A0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

int __fastcall CDesktopWallpaper::_SetBackgroundColor(CDesktopWallpaper *this, COLORREF a2)
{
  int result; // eax
  int v4; // [rsp+20h] [rbp-48h]
  int v5; // [rsp+28h] [rbp-40h]
  COLORREF aRgbValues; // [rsp+30h] [rbp-38h] BYREF
  INT aElements; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 v8[16]; // [rsp+38h] [rbp-30h] BYREF

  aRgbValues = a2;
  aElements = 1;
  if ( SetSysColors(1, &aElements, &aRgbValues) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v5 = BYTE2(a2);
    v4 = BYTE1(a2);
    result = StringCchPrintfW(v8, 16LL, L"%d %d %d", (unsigned __int8)a2, v4, v5);
    if ( result >= 0 )
      return SHRegSetString(HKEY_CURRENT_USER, L"Control Panel\\Colors", L"Background", (BYTE *)v8);
  }
  return result;
}
