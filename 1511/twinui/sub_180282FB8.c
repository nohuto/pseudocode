/*
 * XREFs of sub_180282FB8 @ 0x180282FB8
 * Callers:
 *     sub_180283320 @ 0x180283320 (sub_180283320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 *     sub_1802827B4 @ 0x1802827B4 (sub_1802827B4.c)
 *     sub_180282878 @ 0x180282878 (sub_180282878.c)
 *     sub_1802829A0 @ 0x1802829A0 (sub_1802829A0.c)
 *     sub_180282AD8 @ 0x180282AD8 (sub_180282AD8.c)
 *     sub_180283284 @ 0x180283284 (sub_180283284.c)
 */

LRESULT __fastcall sub_180282FB8(__int64 a1, UINT a2, HDC a3, LPARAM a4)
{
  __int64 v4; // rdi
  char v5; // bl
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-69h] BYREF
  POINT Point; // [rsp+28h] [rbp-61h]
  int v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-51h]
  int v17; // [rsp+40h] [rbp-49h]
  tagPAINTSTRUCT Paint; // [rsp+50h] [rbp-39h] BYREF

  v4 = 0LL;
  v5 = 0;
  if ( a2 <= 0x243 )
  {
    if ( a2 < 0x241 )
    {
      if ( a2 != 1 )
      {
        if ( a2 != 15 )
        {
          if ( a2 == 20 )
            return 1LL;
          if ( a2 != 33 )
          {
            if ( a2 == 161 )
              goto LABEL_10;
            if ( a2 != 275 )
            {
              if ( a2 == 513 )
              {
LABEL_10:
                v13 = 0LL;
                if ( (int)sub_1802827B4((_QWORD *)(a1 + 8), &v13) < 0 )
                {
LABEL_26:
                  sub_180008184(&v13);
                  goto LABEL_39;
                }
LABEL_25:
                v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC, LPARAM))(*(_QWORD *)v13 + 24LL))(v13, a2, a3, a4);
                v5 = 1;
                goto LABEL_26;
              }
              return DefWindowProcW(*(HWND *)(a1 + 40), a2, (WPARAM)a3, a4);
            }
            sub_180282AD8(a1, (__int64)a3);
            return 1LL;
          }
          return 3LL;
        }
LABEL_35:
        if ( a3 )
        {
          sub_1802829A0(a1, a3);
        }
        else
        {
          BeginPaint(*(HWND *)(a1 + 40), &Paint);
          sub_1802829A0(a1, Paint.hdc);
          EndPaint(*(HWND *)(a1 + 40), &Paint);
        }
        return 1LL;
      }
      SetLayeredWindowAttributes(*(HWND *)(a1 + 40), 0, 0xFFu, 2u);
      v10 = sub_180283284(*(unsigned int *)(a1 + 64));
      sub_1801E2924((void **)(a1 + 56));
      *(_QWORD *)(a1 + 56) = v10;
      SetPropW(*(HWND *)(a1 + 40), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      v11 = *(_QWORD *)(a1 + 40);
      v16 = &v13;
      LODWORD(v13) = 1;
      v15 = 13;
      v17 = 4;
      SetWindowCompositionAttribute(v11, &v15);
      return 1LL;
    }
LABEL_23:
    v13 = 0LL;
    if ( (int)sub_1802827B4((_QWORD *)(a1 + 8), &v13) < 0 )
      goto LABEL_26;
    Point.x = (__int16)a4;
    Point.y = SWORD1(a4);
    if ( WindowFromPoint(Point) != *(HWND *)(a1 + 40) )
      goto LABEL_26;
    goto LABEL_25;
  }
  if ( a2 <= 0x24F )
  {
    if ( a2 < 0x24C )
    {
      if ( a2 < 0x245 )
        return DefWindowProcW(*(HWND *)(a1 + 40), a2, (WPARAM)a3, a4);
      if ( a2 > 0x247 )
      {
        if ( a2 <= 0x248 )
          return DefWindowProcW(*(HWND *)(a1 + 40), a2, (WPARAM)a3, a4);
        if ( a2 > 0x24A )
          return 3LL;
      }
    }
    goto LABEL_23;
  }
  if ( a2 != 716 )
  {
    if ( a2 == 792 )
      goto LABEL_35;
    if ( a2 != 810
      || a3 != (HDC)5
      || ((a4 - 1) & 0xFFFFFFFFFFFFFFFCuLL) != 0
      || a4 == 3
      || IsWindowVisible(*(HWND *)(a1 + 40)) )
    {
      return DefWindowProcW(*(HWND *)(a1 + 40), a2, (WPARAM)a3, a4);
    }
    sub_180282878(a1, 1);
    return 1LL;
  }
  v4 = 65537LL;
  v5 = 1;
LABEL_39:
  if ( !v5 )
    return DefWindowProcW(*(HWND *)(a1 + 40), a2, (WPARAM)a3, a4);
  return v4;
}
