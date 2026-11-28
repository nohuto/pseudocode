/*
 * XREFs of sub_18000BF38 @ 0x18000BF38
 * Callers:
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 * Callees:
 *     sub_18000D5C8 @ 0x18000D5C8 (sub_18000D5C8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000BF38(__int64 a1)
{
  HWND WindowW; // rax
  HANDLE PropW; // rax
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    return 0LL;
  PropW = GetPropW(WindowW, L"TaskbarMonitor");
  if ( !PropW )
    return 0LL;
  v4 = sub_18000D5C8(a1, PropW);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    2144LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v4);
  return v5;
}
