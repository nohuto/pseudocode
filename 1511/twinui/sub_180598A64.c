/*
 * XREFs of sub_180598A64 @ 0x180598A64
 * Callers:
 *     sub_180496CC8 @ 0x180496CC8 (sub_180496CC8.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180598E18 @ 0x180598E18 (sub_180598E18.c)
 *     sub_180599230 @ 0x180599230 (sub_180599230.c)
 *     sub_180599438 @ 0x180599438 (sub_180599438.c)
 *     sub_180599770 @ 0x180599770 (sub_180599770.c)
 */

__int64 __fastcall sub_180598A64(__int64 a1, __int64 a2, HWND a3)
{
  unsigned int v3; // edi
  HWND DesktopWindow; // rbx
  int v7; // eax
  HGDIOBJ v8; // rbx
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = a3;
  if ( !a3 )
    DesktopWindow = GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( (unsigned __int8)sub_180598E18(DesktopWindow, a1) )
    {
      unknown_libname_1(&ho);
      v7 = sub_180599770(DesktopWindow);
      v8 = ho;
      v3 = v7;
      if ( v7 >= 0 )
        v3 = sub_180599230(ho, a2);
      if ( v8 )
        DeleteObject(v8);
    }
    else
    {
      return (unsigned int)sub_180599438();
    }
  }
  return v3;
}
