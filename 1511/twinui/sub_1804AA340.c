/*
 * XREFs of sub_1804AA340 @ 0x1804AA340
 * Callers:
 *     sub_1804A9B80 @ 0x1804A9B80 (sub_1804A9B80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804AA340(__int64 a1, __int64 a2, _DWORD *a3)
{
  HRESULT v5; // ebx
  HWND ForegroundWindow; // rax
  HWND v7; // rsi
  __int64 v9; // [rsp+30h] [rbp-30h]
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  *a3 = 1;
  v5 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    v7 = ForegroundWindow;
    if ( ForegroundWindow && GetWindowRect(ForegroundWindow, &Rect) )
      v9 = *(_QWORD *)&Rect.right;
    v5 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, __int64))(*(_QWORD *)ppv + 136LL))(ppv, v7, v9, a2);
    if ( v5 == 1 )
      *a3 = 0;
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
