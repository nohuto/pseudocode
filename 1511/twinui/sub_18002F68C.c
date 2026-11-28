/*
 * XREFs of sub_18002F68C @ 0x18002F68C
 * Callers:
 *     sub_18002DE90 @ 0x18002DE90 (sub_18002DE90.c)
 * Callees:
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_18002F7E0 @ 0x18002F7E0 (sub_18002F7E0.c)
 *     sub_18002FDC0 @ 0x18002FDC0 (sub_18002FDC0.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18006B150 @ 0x18006B150 (sub_18006B150.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002F68C(__int64 a1, __int64 a2, RECT *a3)
{
  __int64 (__fastcall *v5)(__int64); // rdi
  __int64 v6; // rax
  HWND v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rsi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64); // rsi
  __int64 v12; // rax
  HWND v13; // rsi
  HRESULT WindowAttribute; // eax
  unsigned __int32 v15; // ebx
  __int64 result; // rax
  RECT rcNormalPosition; // xmm0
  __int64 v18; // [rsp+20h] [rbp-39h] BYREF
  HWND v19; // [rsp+28h] [rbp-31h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-29h] BYREF
  RECT pvAttribute; // [rsp+40h] [rbp-19h] BYREF
  RECT v22; // [rsp+50h] [rbp-9h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  pvAttribute = (RECT)0LL;
  *a3 = 0uLL;
  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL);
  if ( v5 == sub_18002F7E0 )
    v6 = sub_18002F7E0(a2);
  else
    v6 = v5(a2);
  v7 = (HWND)v6;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v8 == (char *)sub_18002FDC0 )
    v9 = sub_18002FDC0(a2, &v18);
  else
    v9 = v8(a2, &v18);
  v10 = *(_QWORD *)v9;
  v11 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)v9 + 328LL);
  if ( v11 == sub_18006B150 )
    v12 = sub_18006B150(v10);
  else
    v12 = v11(v10);
  v13 = (HWND)v12;
  sub_18002C5A4(&v18);
  pvAttribute = 0LL;
  if ( IsIconic(v7) )
  {
    if ( GetWindowPlacement(v7, &wndpl) )
    {
      pvAttribute = wndpl.rcNormalPosition;
      rcNormalPosition = wndpl.rcNormalPosition;
      goto LABEL_19;
    }
    return sub_180047FCC(
             retaddr,
             145LL,
             "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp");
  }
  else
  {
    WindowAttribute = DwmGetWindowAttribute(v7, 9u, &pvAttribute, 0x10u);
    v15 = WindowAttribute;
    if ( WindowAttribute >= 0 )
    {
      if ( !(unsigned __int8)sub_1800DA714(&pvAttribute) )
      {
LABEL_10:
        MapWindowPoints(0LL, v13, (LPPOINT)&pvAttribute, 2u);
        result = 0LL;
        *a3 = pvAttribute;
        return result;
      }
      v19 = v7;
      lParam[0] = (LPARAM)&v19;
      lParam[1] = (LPARAM)&v22;
      v22 = 0LL;
      EnumWindows(Concurrency::details::HardwareAffinity::ApplyTo, (LPARAM)lParam);
      rcNormalPosition = v22;
LABEL_19:
      pvAttribute = rcNormalPosition;
      goto LABEL_10;
    }
    sub_1800E45D0(
      retaddr,
      150LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (unsigned int)WindowAttribute);
    return v15;
  }
}
