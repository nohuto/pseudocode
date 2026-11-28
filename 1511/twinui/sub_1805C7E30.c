/*
 * XREFs of sub_1805C7E30 @ 0x1805C7E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_1805C7E30(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rsi
  WPARAM v6; // rbx
  HRESULT Instance; // r12d
  LPVOID v10; // rdi
  unsigned __int32 WindowLongW; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+98h] [rbp+48h] BYREF
  WPARAM v16; // [rsp+A0h] [rbp+50h]

  v16 = wParam;
  v4 = 0LL;
  v15 = 0;
  v6 = wParam;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
LABEL_8:
    if ( !v15 )
      return DefWindowProcW(hWnd, Msg, v6, lParam);
    return v4;
  }
  ppv[0] = 0LL;
  WindowLongW = GetWindowLongW(hWnd, 0);
  sub_180008184((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, ppv);
  if ( Instance >= 0 )
  {
    v10 = ppv[0];
    v13 = 0LL;
    sub_180008184(&v13);
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v10 + 40LL))(
                 v10,
                 WindowLongW,
                 dword_1806DC308,
                 &v13);
    if ( Instance >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM, int *))(*(_QWORD *)v13 + 24LL))(
        v13,
        Msg,
        v16,
        lParam,
        &v15);
    sub_180008184(&v13);
    v6 = v16;
  }
  sub_180008184((__int64 *)ppv);
  if ( Instance >= 0 )
    goto LABEL_8;
  return v4;
}
