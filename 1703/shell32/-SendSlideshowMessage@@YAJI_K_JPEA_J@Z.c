/*
 * XREFs of ?SendSlideshowMessage@@YAJI_K_JPEA_J@Z @ 0x1804C275C
 * Callers:
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1804C1F70 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SendSlideshowMessage(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int v4; // ebx
  HWND ShellWindow; // rax

  v4 = 0;
  *a4 = 0LL;
  ShellWindow = GetShellWindow();
  if ( ShellWindow )
    *a4 = SendMessageW(ShellWindow, 0x52Eu, 0LL, 0LL);
  else
    return (unsigned int)-2147467259;
  return v4;
}
