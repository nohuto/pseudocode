/*
 * XREFs of ?GetFrameRect@KBViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x18041A640
 * Callers:
 *     ?OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x18041AA90 (-OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x18041AD90 (-OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KBViewInfo::GetFrameRect(KBViewInfo *this, struct tagRECT *a2)
{
  __int64 v4; // rbx
  unsigned int LastError; // ebx
  int v6; // eax
  __int64 v7; // rdx
  LONG WindowLongW; // eax
  const char *v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  HWND hWnd[3]; // [rsp+28h] [rbp-48h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  hWnd[1] = (HWND)-2LL;
  SetRectEmpty(a2);
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v11);
    LastError = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 24LL))(v11, hWnd);
      LastError = v6;
      if ( v6 >= 0 )
      {
        WindowLongW = GetWindowLongW(hWnd[0], -20);
        SetWindowLongW(hWnd[0], -20, WindowLongW | 0x8000000);
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 1) + 56LL))(
               *((_QWORD *)this + 1),
               &v14);
        LastError = v6;
        if ( v6 >= 0 )
        {
          *(_OWORD *)&Points[0].x = v14;
          if ( MapWindowPoints(hWnd[0], 0LL, Points, 2u) || !GetLastError() )
          {
            *a2 = *(struct tagRECT *)&Points[0].x;
            LastError = 0;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x6A,
                          (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                          v9);
          }
          goto LABEL_14;
        }
        v7 = 101LL;
      }
      else
      {
        v7 = 93LL;
      }
    }
    else
    {
      v7 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    return LastError;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return LastError;
}
