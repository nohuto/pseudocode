/*
 * XREFs of sub_18015A2F0 @ 0x18015A2F0
 * Callers:
 *     sub_1800F6520 @ 0x1800F6520 (sub_1800F6520.c)
 *     sub_1800F6E70 @ 0x1800F6E70 (sub_1800F6E70.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18015A2F0(HWND hWnd, __int64 *a2)
{
  char v4; // di
  HMONITOR v5; // rax
  __int64 v6; // rax
  HMONITOR v8; // [rsp+20h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64 *, HMONITOR *))(*a2 + 40))(a2, &v8) >= 0 )
  {
    v5 = MonitorFromWindow(hWnd, 2u);
    if ( v8 == v5 )
    {
      return 1;
    }
    else
    {
      v6 = *a2;
      *(_QWORD *)&rcSrc2.left = 0LL;
      *(_QWORD *)&rcSrc2.right = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, RECT *))(v6 + 72))(a2, &rcSrc2) >= 0 )
      {
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        GetWindowRect(hWnd, &Rect);
        IntersectRect(&Rect, &Rect, &rcSrc2);
        return sub_1801380D4(&Rect, &rcSrc2);
      }
    }
  }
  return v4;
}
