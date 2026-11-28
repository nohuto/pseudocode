/*
 * XREFs of sub_1800AC2A0 @ 0x1800AC2A0
 * Callers:
 *     sub_180119EAC @ 0x180119EAC (sub_180119EAC.c)
 * Callees:
 *     sub_1800AEBFC @ 0x1800AEBFC (sub_1800AEBFC.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 *     sub_1802904E0 @ 0x1802904E0 (sub_1802904E0.c)
 */

__int64 __fastcall sub_1800AC2A0(__int64 a1, __int64 a2, int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE *v7; // rbx
  HWND ShellWindow; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  if ( a3 == -2144927148 || a3 == -2147009295 )
  {
    v7 = (_BYTE *)(a1 + 561);
    sub_1802904E0(a1 + 561, &v10);
    if ( *v7 )
    {
      ShellWindow = GetShellWindow();
      PostMessageW(ShellWindow, 0x533u, 1uLL, 0LL);
    }
    a3 = v10;
  }
  v4 = sub_1800AEBFC(a1, a1 - 96, 1025LL, a3);
  v5 = v4;
  if ( v4 < 0 )
    sub_1801F40AC(
      retaddr,
      772LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v4);
  return v5;
}
