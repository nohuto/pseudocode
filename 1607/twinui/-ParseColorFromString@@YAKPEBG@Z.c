/*
 * XREFs of ?ParseColorFromString@@YAKPEBG@Z @ 0x18045A364
 * Callers:
 *     ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A3EC (-RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A4F8 (-RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     s_ParseColorFormat @ 0x180029B94 (s_ParseColorFormat.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18045A30C (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall ParseColorFromString(char *a1)
{
  __int64 v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !a1 || !*(_WORD *)a1 )
    return 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a1[2 * v2] );
  if ( (int)s_ParseColorFormat((LPCWCH)a1, (int)v2 + 1, &v5) < 0 )
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      40LL,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      (const char *)0x80070057LL,
      1,
      (bool)"Unexpected color string '%ls' received.",
      a1);
  return v5;
}
