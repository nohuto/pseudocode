/*
 * XREFs of sub_180293100 @ 0x180293100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802A6018 @ 0x1802A6018 (sub_1802A6018.c)
 */

__int64 __fastcall sub_180293100(__int64 a1, HSTRING a2)
{
  __int64 v2; // rcx
  int v4; // eax
  const WCHAR *StringRawBuffer; // rax
  int v7; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HWND hWnd; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  hWnd = 0LL;
  v4 = sub_1802A6018(v2, &hWnd);
  if ( v4 < 0 )
    sub_180145174(
      (int)retaddr,
      192,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v4);
  if ( hWnd )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( SetWindowTextW(hWnd, StringRawBuffer) )
      return 0LL;
    else
      return sub_180047FCC(
               (int)retaddr,
               194,
               (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v7);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      193,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
