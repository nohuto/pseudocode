/*
 * XREFs of sub_1800CEA38 @ 0x1800CEA38
 * Callers:
 *     sub_1800CEEB4 @ 0x1800CEEB4 (sub_1800CEEB4.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CE92C @ 0x1800CE92C (sub_1800CE92C.c)
 *     sub_1800CEB70 @ 0x1800CEB70 (sub_1800CEB70.c)
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800CEA38(_QWORD *lpParam, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // r9d
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  WNDCLASSEXW v10; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v12; // [rsp+C0h] [rbp+8h] BYREF

  if ( lpParam[4] != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = lpParam[4];
    lpParam[4] = a2;
    sub_1800CED30(&v12);
  }
  v10.cbSize = 80;
  memset(&v10.style, 0, 0x4CuLL);
  v10.cbWndExtra = 8;
  v10.lpfnWndProc = (WNDPROC)sub_1800CE6F0;
  v10.hInstance = (HINSTANCE)&_ImageBase;
  v10.lpszClassName = L"ShellTouchpadGestureProviderWindow";
  RegisterClassExW(&v10);
  if ( CreateWindowExW(
         0x200000u,
         L"ShellTouchpadGestureProviderWindow",
         0LL,
         0x80000000,
         0,
         0,
         0,
         0,
         HWND_MESSAGE,
         0LL,
         (HINSTANCE)&_ImageBase,
         lpParam) )
  {
    LOBYTE(v4) = 1;
    v6 = sub_1800CEB70(lpParam, v4);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 71LL;
    }
    else
    {
      v6 = sub_1800CE92C((__int64)lpParam);
      v7 = v6;
      if ( v6 >= 0 )
        return v7;
      v9 = 72LL;
    }
    sub_1800E45D0(
      retaddr,
      v9,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (unsigned int)v6);
    return v7;
  }
  return sub_180047FCC(
           (int)retaddr,
           70,
           (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
           v5);
}
