/*
 * XREFs of sub_180007C60 @ 0x180007C60
 * Callers:
 *     sub_180007AD0 @ 0x180007AD0 (sub_180007AD0.c)
 * Callees:
 *     sub_180007BF4 @ 0x180007BF4 (sub_180007BF4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180103590 @ 0x180103590 (sub_180103590.c)
 *     sub_18055D54C @ 0x18055D54C (sub_18055D54C.c)
 */

__int64 __fastcall sub_180007C60(__int64 a1)
{
  HWND ShellWindow; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)sub_180103590() && !(unsigned int)sub_18055D54C() || sub_180007BF4() )
    return 0LL;
  ShellWindow = GetShellWindow();
  if ( PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, 1LL) )
  {
    *(_BYTE *)(a1 + 16) = 1;
    return 0LL;
  }
  sub_1800E45D0(retaddr, 26LL, "shell\\lib\\hidewallpapericons.cpp", 2147500037LL);
  return 2147500037LL;
}
