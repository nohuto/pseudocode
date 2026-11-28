/*
 * XREFs of sub_18044DE20 @ 0x18044DE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18044DE20(__int64 a1, _DWORD *a2, HWND a3)
{
  HCURSOR CursorW; // rax
  void *lpParam; // rdx
  HWND Window; // rax
  int v9; // r9d
  int v10; // edx
  HANDLE Event; // rbx
  WNDCLASSEXW v13; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  memset(&v13, 0, sizeof(v13));
  v13.cbSize = 80;
  v13.lpfnWndProc = (WNDPROC)sub_18012BFA0;
  v13.style = 3;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v13.cbWndExtra = 8;
  v13.hCursor = CursorW;
  v13.lpszClassName = L"TargetWindowForVisualTree";
  RegisterClassExW(&v13);
  if ( a1 == 8 )
    lpParam = 0LL;
  else
    lpParam = (void *)(a1 + 96);
  Window = CreateWindowExW(
             0,
             L"TargetWindowForVisualTree",
             0LL,
             0x56000000u,
             0,
             0,
             a2[2] - *a2,
             a2[3] - a2[1],
             a3,
             0LL,
             (HINSTANCE)&_ImageBase,
             lpParam);
  *(_QWORD *)(a1 + 104) = Window;
  if ( !Window )
  {
    v10 = 128;
    return sub_180047FCC((int)retaddr, v10, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v9);
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  sub_180142FFC((void **)(a1 + 144));
  *(_QWORD *)(a1 + 144) = Event;
  if ( !Event )
  {
    v10 = 132;
    return sub_180047FCC((int)retaddr, v10, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v9);
  }
  return 0LL;
}
