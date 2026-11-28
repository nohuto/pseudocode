/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x1803531B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1803533CC (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, int a2, struct Geometry::CSize *a3)
{
  HDC DC; // r8
  unsigned int v7; // ebx
  HDC v8; // r8
  HDC CompatibleDC; // r14
  HGDIOBJ v10; // rsi
  unsigned int v11; // edi
  signed int v12; // ecx
  __int128 v14; // [rsp+38h] [rbp-69h] BYREF
  __int128 v15; // [rsp+48h] [rbp-59h] BYREF
  __int128 v16; // [rsp+58h] [rbp-49h]
  __int64 v17; // [rsp+68h] [rbp-39h]
  HDC v18; // [rsp+70h] [rbp-31h]
  HWND hWnd[2]; // [rsp+78h] [rbp-29h] BYREF
  char v20; // [rsp+88h] [rbp-19h]
  __int64 v21; // [rsp+90h] [rbp-11h]
  HDC v22; // [rsp+98h] [rbp-9h]
  HGDIOBJ v23; // [rsp+A0h] [rbp-1h]
  tagRECT rc; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v21 = -2LL;
  *(_QWORD *)&v14 = 0LL;
  *(_QWORD *)a3 = 0LL;
  DC = GetDC(*((HWND *)this + 3));
  if ( DC )
  {
    *(_QWORD *)&v14 = *((_QWORD *)this + 3);
    *((_QWORD *)&v14 + 1) = DC;
    wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)hWnd, &v14);
    CompatibleDC = CreateCompatibleDC(v8);
    v18 = CompatibleDC;
    if ( CompatibleDC )
    {
      v15 = xmmword_18077E5B8;
      v16 = xmmword_18077E5C8;
      v17 = qword_18077E5D8;
      BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v15, *((_DWORD *)this + 17));
      v22 = CompatibleDC;
      v10 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 12));
      v23 = v10;
      v11 = DWORD1(v15);
      rc.left = 0;
      rc.top = 0;
      rc.right = a2 - v17 - HIDWORD(v17) - v15;
      rc.bottom = DWORD1(v15) - HIDWORD(v16) - DWORD2(v16);
      DrawTextW(CompatibleDC, *((LPCWSTR *)this + 9), -1, &rc, (*((_BYTE *)this + 64) != 0 ? 0x20002 : 0) | 0x8C24);
      v12 = v15 + HIDWORD(v17) + v17 + rc.right - rc.left;
      if ( a2 < v12 )
        v12 = a2;
      *(_QWORD *)&v14 = __PAIR64__(v11, v12);
      *(_QWORD *)a3 = __PAIR64__(v11, v12);
      v7 = 0;
      SelectObject(CompatibleDC, v10);
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)0x8007000ELL);
    }
    v18 = 0LL;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    if ( v20 )
    {
      v20 = 0;
      ReleaseDC(hWnd[0], (HDC)hWnd[1]);
    }
  }
  else
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x80004005LL);
  }
  return v7;
}
