/*
 * XREFs of sub_180514BD0 @ 0x180514BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028D550 @ 0x18028D550 (sub_18028D550.c)
 *     sub_180514988 @ 0x180514988 (sub_180514988.c)
 */

LRESULT __fastcall sub_180514BD0(__int64 a1, __int64 a2, UINT a3, WPARAM a4, const WCHAR *lParam)
{
  __int64 v5; // rsi
  HWND v9; // rcx
  HDC v10; // rax
  void *ppvOut; // [rsp+20h] [rbp-41h] BYREF
  tagPOINT Points; // [rsp+28h] [rbp-39h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-31h] BYREF

  v5 = 0LL;
  if ( a3 == 15 )
  {
    v10 = (HDC)a4;
    if ( !a4 )
      v10 = BeginPaint(*(HWND *)(a1 + 8), &Paint);
    sub_180514988(a1 - 32, v10);
    if ( !a4 )
      EndPaint(*(HWND *)(a1 + 8), &Paint);
  }
  else
  {
    if ( a3 == 26 )
    {
      if ( !sub_18028D550(26, lParam) )
        return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, (LPARAM)lParam);
LABEL_13:
      InvalidateRect(*(HWND *)(a1 + 8), 0LL, 1);
      return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, (LPARAM)lParam);
    }
    if ( a3 == 33 )
    {
      return 3LL;
    }
    else
    {
      if ( a3 != 513 )
      {
        if ( a3 != 794 )
        {
          if ( a3 == 798 )
            dwmapi_139(*(_QWORD *)(a1 + 8), 1073741846LL);
          return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, (LPARAM)lParam);
        }
        goto LABEL_13;
      }
      ppvOut = 0LL;
      sub_1800CA7D0((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 24), &stru_1805F48C0, &stru_1805F48C0, &ppvOut) >= 0 )
      {
        v9 = *(HWND *)(a1 + 8);
        Points.x = (__int16)lParam;
        Points.y = SWORD1(lParam);
        MapWindowPoints(v9, 0LL, &Points, 1u);
        (*(void (__fastcall **)(void *, _QWORD, __int64, tagPOINT))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL, 3LL, Points);
      }
      sub_1800CA7D0((__int64 *)&ppvOut);
    }
  }
  return v5;
}
