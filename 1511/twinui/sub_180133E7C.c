/*
 * XREFs of sub_180133E7C @ 0x180133E7C
 * Callers:
 *     sub_180133BD4 @ 0x180133BD4 (sub_180133BD4.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180133E7C(LPVOID lpParam)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // r9d
  WNDCLASSEXW v6; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = sub_1800C58B0((__int64)lpParam + 72, (__int64)L"Joint Resize Divider", 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 55, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v2);
    return v3;
  }
  else
  {
    v6.cbSize = 80;
    memset(&v6.style, 0, 0x4CuLL);
    v6.cbWndExtra = 8;
    v6.lpfnWndProc = (WNDPROC)sub_180133C60;
    v6.hInstance = (HINSTANCE)&_ImageBase;
    v6.lpszClassName = L"JointResizeAcc";
    RegisterClassExW(&v6);
    CreateWindowExW(
      0x8200000u,
      L"JointResizeAcc",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      HWND_MESSAGE,
      0LL,
      (HINSTANCE)&_ImageBase,
      lpParam);
    if ( *((_QWORD *)lpParam + 5) )
      return 0LL;
    else
      return sub_180047FCC((int)retaddr, 75, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v4);
  }
}
