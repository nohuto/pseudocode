/*
 * XREFs of sub_18011E5F8 @ 0x18011E5F8
 * Callers:
 *     sub_18011E278 @ 0x18011E278 (sub_18011E278.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E730 @ 0x18011E730 (sub_18011E730.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18011E5F8(HWND *lpParam, __int64 a2)
{
  __int64 v4; // rax
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  HCURSOR CursorW; // rax
  int v8; // r9d
  HWND v9; // rcx
  int v11; // edx
  WNDCLASSEXW v12; // [rsp+60h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  int pvAttribute; // [rsp+D0h] [rbp+67h] BYREF
  char *v15; // [rsp+E0h] [rbp+77h] BYREF

  v15 = (char *)(lpParam + 4);
  v4 = sub_18011E874(&v15);
  v5 = sub_18011E730(a2, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 13;
LABEL_7:
    sub_1800E45D0(
      (int)retaddr,
      v11,
      (int)"shell\\twinui\\experiencemanagers\\lib\\experiencemanageranimationhelper.cpp",
      v5);
    return v6;
  }
  memset(&v12, 0, sizeof(v12));
  v12.cbSize = 80;
  v12.lpfnWndProc = (WNDPROC)sub_18011E320;
  v12.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v12.cbWndExtra = 8;
  v12.hCursor = CursorW;
  v12.lpszClassName = L"DummyDWMListenerWindow";
  RegisterClassExW(&v12);
  CreateWindowExW(
    0x8200080u,
    L"DummyDWMListenerWindow",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    (HINSTANCE)&_ImageBase,
    lpParam);
  v9 = lpParam[3];
  if ( v9 )
  {
    pvAttribute = 1;
    v5 = DwmSetWindowAttribute(v9, 0xDu, &pvAttribute, 4u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      ShowWindow(lpParam[3], 8);
      return 0LL;
    }
    v11 = 41;
    goto LABEL_7;
  }
  return sub_180047FCC(
           (int)retaddr,
           38,
           (int)"shell\\twinui\\experiencemanagers\\lib\\experiencemanageranimationhelper.cpp",
           v8);
}
