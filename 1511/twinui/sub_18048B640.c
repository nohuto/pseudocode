/*
 * XREFs of sub_18048B640 @ 0x18048B640
 * Callers:
 *     sub_18048B778 @ 0x18048B778 (sub_18048B778.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18048B640(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 WindowInBand; // rax
  int v6; // r9d
  WNDCLASSEXW v8; // [rsp+70h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h]

  memset(&v8, 0, sizeof(v8));
  v8.cbSize = 80;
  v8.lpfnWndProc = (WNDPROC)sub_18012BFA0;
  v8.style = 3;
  v8.hInstance = (HINSTANCE)&_ImageBase;
  v8.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v8.lpszClassName = (LPCWSTR)L"ParentCFUActivatorWindow";
  RegisterClassExW(&v8);
  if ( a1 )
    v4 = a1 + 40;
  else
    v4 = 0LL;
  WindowInBand = CreateWindowInBandEx(
                   136314880LL,
                   L"ParentCFUActivatorWindow",
                   0LL,
                   100663296LL,
                   *a2,
                   a2[1],
                   a2[2] - *a2,
                   a2[3] - a2[1],
                   0LL,
                   0LL,
                   &_ImageBase,
                   v4,
                   1,
                   1);
  *(_QWORD *)(a1 + 72) = WindowInBand;
  if ( WindowInBand )
    return 0LL;
  else
    return sub_180047FCC((int)retaddr, 95, (int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp", v6);
}
