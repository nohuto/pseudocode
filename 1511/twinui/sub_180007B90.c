/*
 * XREFs of sub_180007B90 @ 0x180007B90
 * Callers:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall sub_180007B90(_BYTE *a1, char a2)
{
  bool v2; // zf
  HWND ShellWindow; // rax

  v2 = a1[16] == 0;
  *(_QWORD *)a1 = off_1805ED500;
  if ( !v2 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, 0LL);
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
