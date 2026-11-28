/*
 * XREFs of sub_180514854 @ 0x180514854
 * Callers:
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 * Callees:
 *     sub_180039CF0 @ 0x180039CF0 (sub_180039CF0.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 */

__int64 __fastcall sub_180514854(char *lpParam)
{
  HCURSOR CursorW; // rax
  int v3; // r9d
  __int64 v4; // rcx
  HFONT *v6; // rdi
  HFONT v7; // rax
  void **v8; // rcx
  HFONT v9; // rbx
  WNDCLASSEXW v10; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  if ( !*((_QWORD *)lpParam + 5) )
  {
    v10.cbSize = 80;
    memset(&v10.style, 0, 0x4CuLL);
    v10.lpfnWndProc = (WNDPROC)sub_1801486C0;
    v10.hInstance = (HINSTANCE)&_ImageBase;
    v10.lpszClassName = L"JointDivider";
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F84);
    v10.cbWndExtra = 8;
    v10.hCursor = CursorW;
    RegisterClassExW(&v10);
    CreateWindowExW(
      0x8000000u,
      L"JointDivider",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      *((HWND *)lpParam + 10),
      0LL,
      (HINSTANCE)&_ImageBase,
      lpParam);
    v4 = *((_QWORD *)lpParam + 5);
    if ( !v4 )
      return sub_180047FCC((int)retaddr, 208, (int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", v3);
    dwmapi_139(v4, 1073741846LL);
    v6 = (HFONT *)(lpParam + 64);
    *((_QWORD *)lpParam + 8) = 0LL;
    v7 = sub_180039CF0(*((_DWORD *)lpParam + 18));
    v8 = (void **)(lpParam + 64);
    v9 = v7;
    sub_1801E2924(v8);
    *v6 = v9;
  }
  return 0LL;
}
