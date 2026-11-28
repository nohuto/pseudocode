/*
 * XREFs of ?SetHostedPos@FrameWrapper@@UEAAJPEBUtagRECT@@@Z @ 0x1802AA360
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FrameWrapper::SetHostedPos(FrameWrapper *this, const struct tagRECT *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  const char *v7; // r9
  __int64 v8; // rdx
  HMONITOR v10; // rsi
  RECT *p_rcMonitor; // rax
  RECT v12; // xmm0
  LONG v13; // eax
  LONG left; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  void *v20; // [rsp+28h] [rbp-69h] BYREF
  void *v21; // [rsp+30h] [rbp-61h] BYREF
  HWND hwnd[2]; // [rsp+38h] [rbp-59h] BYREF
  RECT rc; // [rsp+48h] [rbp-49h] BYREF
  tagPOINT Points[2]; // [rsp+58h] [rbp-39h] BYREF
  tagRECT v25; // [rsp+68h] [rbp-29h] BYREF
  _DWORD v26[4]; // [rsp+78h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-9h] BYREF
  __int128 v28; // [rsp+98h] [rbp+7h] BYREF
  tagMONITORINFO mi; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  hwnd[1] = (HWND)-2LL;
  rc = *a2;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 2) + 120LL))(*((_QWORD *)this + 2), v26);
  v4 = v3;
  if ( v3 >= 0 )
  {
    rc.left -= v26[0];
    rc.top -= v26[1];
    rc.right -= v26[2];
    rc.bottom -= v26[3];
    SetLastError(0);
    if ( !GetClientRect(*((HWND *)this + 4), &Rect) )
    {
      v8 = 138LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
               v7);
    }
    if ( !GetWindowRect(*((HWND *)this + 4), &v25) )
    {
      v8 = 141LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
               v7);
    }
    if ( !MapWindowPoints(0LL, *((HWND *)this + 4), (LPPOINT)&v25, 2u) && GetLastError() )
    {
      v8 = 145LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
               v7);
    }
    rc.left += v25.left - Rect.left;
    rc.top += v25.top - Rect.top;
    rc.right += v25.right - Rect.right;
    rc.bottom += v25.bottom - Rect.bottom;
    v10 = MonitorFromRect(&rc, 2u);
    if ( !v10 )
    {
      v4 = -2147418113;
      v6 = 2147549183LL;
      v5 = 152LL;
      goto LABEL_4;
    }
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v10, &mi) )
    {
      if ( !(unsigned int)GetWindowBand(*((_QWORD *)this + 4), &v20) || (p_rcMonitor = &mi.rcWork, (_DWORD)v20 != 1) )
        p_rcMonitor = &mi.rcMonitor;
      v12 = *p_rcMonitor;
      *(RECT *)&Points[0].x = v12;
      if ( rc.top < v12.top )
      {
        v13 = v12.top - rc.top;
        rc.top = v12.top;
        rc.bottom += v13;
      }
      if ( rc.left >= v12.left )
      {
        if ( rc.right <= Points[1].x )
          goto LABEL_26;
        left = Points[1].x - rc.right + rc.left;
        rc.right = Points[1].x;
      }
      else
      {
        left = v12.left;
        rc.right += v12.left - rc.left;
      }
      rc.left = left;
    }
LABEL_26:
    v3 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), hwnd);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 191LL;
      goto LABEL_3;
    }
    if ( v10 != MonitorFromWindow(hwnd[0], 1u) )
    {
      v3 = (*(__int64 (__fastcall **)(FrameWrapper *, __int128 *))(*(_QWORD *)this + 56LL))(this, &v28);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 196LL;
        goto LABEL_3;
      }
      *(_OWORD *)&Points[0].x = v28;
      if ( !MapWindowPoints(hwnd[0], 0LL, Points, 2u) && GetLastError() )
      {
        v8 = 200LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v8,
                 (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
                 v7);
      }
      Points[1].x += rc.left - Points[0].x;
      Points[0].x = rc.left;
      Points[1].y += rc.top - Points[0].y;
      Points[0].y = rc.top;
      v20 = 0LL;
      v15 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v20);
      v4 = v15;
      if ( v15 < 0 )
      {
        v16 = 209LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
          (const char *)(unsigned int)v15);
        v17 = (__int64 *)&v20;
LABEL_47:
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(v17);
        return v4;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), v20);
      v4 = v15;
      if ( v15 < 0 )
      {
        v16 = 210LL;
        goto LABEL_38;
      }
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v20);
    }
    v21 = 0LL;
    v18 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v21);
    v4 = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), v21);
      v4 = v18;
      if ( v18 >= 0 )
      {
        v4 = 0;
        goto LABEL_46;
      }
      v19 = 215LL;
    }
    else
    {
      v19 = 214LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
      (const char *)(unsigned int)v18);
LABEL_46:
    v17 = (__int64 *)&v21;
    goto LABEL_47;
  }
  v5 = 130LL;
LABEL_3:
  v6 = (unsigned int)v3;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\appmanager\\lib\\framefactory.cpp",
    (const char *)v6);
  return v4;
}
