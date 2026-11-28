/*
 * XREFs of sub_1802DD390 @ 0x1802DD390
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DF638 @ 0x1802DF638 (sub_1802DF638.c)
 *     sub_1802DFFD0 @ 0x1802DFFD0 (sub_1802DFFD0.c)
 */

__int64 __fastcall sub_1802DD390(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  LONG left; // [rsp+40h] [rbp-30h] BYREF
  LONG top; // [rsp+44h] [rbp-2Ch]
  HWND hWnd; // [rsp+48h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 192) + 320LL))(*(_QWORD *)(a1 + 192), &hWnd);
  if ( (int)result >= 0 )
  {
    left = 0;
    top = 0;
    if ( GetWindowRect(hWnd, &Rect) )
    {
      left = Rect.left;
      top = Rect.top;
    }
    result = sub_1802DFFD0(v9, &left, *(_QWORD *)(a1 + 80));
    if ( (int)result >= 0 )
    {
      v10 = (unsigned int)MonitorFromWindow(hWnd, 1u);
      return sub_1802DF638((int)a1 + 104, v10, *a5, 0, a4, a3, (__int64)&pszDefault);
    }
  }
  return result;
}
