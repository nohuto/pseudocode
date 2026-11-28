/*
 * XREFs of ?ParseColorFromString@@YAKPEBG@Z @ 0x180374174
 * Callers:
 *     ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803741F4 (-RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803742F8 (-RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1800A5028 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     s_ParseColorFormat @ 0x1804CDDF4 (s_ParseColorFormat.c)
 */

__int64 __fastcall ParseColorFromString(const wchar_t *colorString)
{
  __int64 v2; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int color; // [rsp+50h] [rbp+8h] BYREF

  color = 0;
  if ( !colorString || !*colorString )
    return 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( colorString[v2] );
  if ( s_ParseColorFormat(colorString, v2 + 1, &color) < 0 )
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      0x28u,
      "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      (const char *)0x80070057LL,
      1,
      "Unexpected color string '%ls' received.",
      colorString);
  return color;
}
