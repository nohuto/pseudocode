/*
 * XREFs of sub_1800D7920 @ 0x1800D7920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800D7920(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  HWND Window; // rbx
  int v5; // r9d
  int v6; // eax
  __int64 v8; // rdx
  WNDCLASSEXW v9; // [rsp+60h] [rbp-9h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  void *ppvOut; // [rsp+D0h] [rbp+67h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_180602740, &stru_180602710, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v8 = 98LL;
LABEL_11:
    sub_1800E45D0(
      retaddr,
      v8,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (unsigned int)v2);
    goto LABEL_8;
  }
  v2 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &unk_1806088C8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v8 = 100LL;
    goto LABEL_11;
  }
  v9.cbSize = 80;
  memset(&v9.style, 0, 0x4CuLL);
  v9.cbWndExtra = 8;
  v9.lpfnWndProc = (WNDPROC)sub_1800D7240;
  v9.hInstance = (HINSTANCE)&_ImageBase;
  v9.lpszClassName = L"WindowManagementEvents";
  RegisterClassExW(&v9);
  Window = CreateWindowExW(
             0x8200000u,
             L"WindowManagementEvents",
             &pszDefault,
             0x80000000,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             (HINSTANCE)&_ImageBase,
             (LPVOID)(a1 - 16));
  if ( Window )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_18075FB58 + 56LL))(
           qword_18075FB58,
           *(_QWORD *)(a1 + 80),
           1LL);
    v3 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        125LL,
        "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        (unsigned int)v6);
    }
    else
    {
      Window = 0LL;
      v3 = 0;
    }
  }
  else
  {
    v3 = sub_180047FCC(
           (int)retaddr,
           122,
           (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
           v5);
  }
  if ( Window )
    DestroyWindow(Window);
LABEL_8:
  sub_180008184((__int64 *)&ppvOut);
  return v3;
}
