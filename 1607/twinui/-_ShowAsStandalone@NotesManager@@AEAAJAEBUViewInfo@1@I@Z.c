/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z @ 0x18044D930
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1804452B0 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044AD18 (-_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x18044234C (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x180442DBC (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1804475E4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A064 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x18044A450 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x18044CED4 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18044D720 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z @ 0x18044D7B8 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_ShowAsStandalone(RTL_SRWLOCK *this, const struct ViewInfo *a2, unsigned int a3)
{
  __int64 v6; // rax
  int v7; // r15d
  int ViewSizeAndPosition; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  LONG left; // esi
  struct tagPOINT v13; // rdi
  LONG x; // ebx
  int v15; // eax
  int v16; // ebx
  bool v17; // zf
  HMONITOR v18; // rdi
  const char *v19; // r9
  __int64 v21; // rcx
  struct tagPOINT v22; // r9
  struct tagSIZE v23; // r8
  int IsWindowRightToLeft; // eax
  int WindowShowSizeAndPosition; // eax
  int v26; // eax
  HWND v27; // rax
  int v28; // eax
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rdx
  const char *v33; // r9
  bool v34; // [rsp+38h] [rbp-79h] BYREF
  struct tagRECT v35; // [rsp+48h] [rbp-69h] BYREF
  struct tagRECT pt; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v37[2]; // [rsp+68h] [rbp-49h] BYREF
  struct tagSIZE v38; // [rsp+70h] [rbp-41h] BYREF
  struct tagPOINT v39; // [rsp+78h] [rbp-39h] BYREF
  __int64 v40; // [rsp+80h] [rbp-31h] BYREF
  struct tagSIZE v41; // [rsp+88h] [rbp-29h] BYREF
  HWND hWnd[2]; // [rsp+90h] [rbp-21h] BYREF
  tagMONITORINFO mi; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  hWnd[1] = (HWND)-2LL;
  v37[0] = a3;
  v6 = anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 2));
  if ( !v6 || (v7 = ~(_DWORD)v6, (_DWORD)v6 == -1) )
  {
    v9 = -2147418113;
    v10 = 2147549183LL;
    v11 = 4179LL;
    goto LABEL_40;
  }
  v34 = a3 != 0;
  *(_QWORD *)&pt.left = 0LL;
  v38 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(this, v7, &v38, (struct tagPOINT *)&pt);
  v9 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v10 = (unsigned int)ViewSizeAndPosition;
    v11 = 4186LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v10);
    return v9;
  }
  left = pt.left;
  v13 = *(struct tagPOINT *)&pt.left;
  x = 0;
  v39 = 0LL;
  v41 = 0LL;
  if ( v34 )
  {
    v15 = NotesManager::_GetViewSizeAndPosition(this, v37[0], &v41, &v39);
    v16 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1062,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
    v17 = v16 == 0;
    x = v39.x;
    if ( v17 )
      v13 = v39;
    else
      v34 = 0;
  }
  v18 = MonitorFromPoint(v13, 1u);
  if ( !v18 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x106E,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v19);
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v18, &mi) )
  {
    v9 = -2147418113;
    v10 = 2147549183LL;
    v11 = 4209LL;
    goto LABEL_40;
  }
  v21 = *((_QWORD *)a2 + 2);
  *(_QWORD *)v37 = 0LL;
  *(_QWORD *)&v35.left = 0LL;
  if ( v34 )
  {
    v34 = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(v21, &v34);
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1080,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    pt.left = left;
    pt.right = left + v38.cx;
    pt.bottom = pt.top + v38.cy;
    v35.left = x;
    v35.top = v39.y;
    v35.right = x + v41.cx;
    v35.bottom = v39.y + v41.cy;
    WindowShowSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(
                                  (NotesManager *)this,
                                  a2,
                                  &mi.rcMonitor,
                                  &v35,
                                  &pt,
                                  v34);
    v9 = WindowShowSizeAndPosition;
    if ( WindowShowSizeAndPosition < 0 )
    {
      v10 = (unsigned int)WindowShowSizeAndPosition;
      v11 = 4230LL;
      goto LABEL_40;
    }
    v35.left = pt.right - pt.left;
    v35.top = pt.bottom - pt.top;
    v23 = *(struct tagSIZE *)&v35.left;
    *(_QWORD *)&v35.left = *(_QWORD *)&pt.left;
    v22 = *(struct tagPOINT *)&pt.left;
  }
  else
  {
    anonymous_namespace_::GetScreenCenterLocationForNote(v21, &mi, &v38, (__int64)&v35, (__int64)v37);
    v22 = *(struct tagPOINT *)v37;
    v23 = *(struct tagSIZE *)&v35.left;
  }
  v26 = NotesManager::_SetViewSizeAndPosition(this, v7, v23, v22);
  v9 = v26;
  if ( v26 < 0 )
  {
    v10 = (unsigned int)v26;
    v11 = 4236LL;
    goto LABEL_40;
  }
  v27 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 2));
  if ( !v27 )
  {
    v9 = -2147023728;
    v10 = 2147943568LL;
    v11 = 4240LL;
    goto LABEL_40;
  }
  v28 = NotesManager::_SendPositionChangingInfo((NotesManager *)this, v27, v7);
  v9 = v28;
  if ( v28 < 0 )
  {
    v10 = (unsigned int)v28;
    v11 = 4241LL;
    goto LABEL_40;
  }
  v40 = 0LL;
  v29 = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
  v30 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 32LL))(v29, &v40);
  v9 = v30;
  if ( v30 >= 0 )
  {
    v30 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v40 + 24LL))(v40, hWnd);
    v9 = v30;
    if ( v30 >= 0 )
    {
      if ( !SetForegroundWindow(hWnd[0]) )
      {
        LOBYTE(v33) = 0;
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x1098,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v33);
      }
      v30 = NotesManager::_SetWindowVisibility((NotesManager *)this, (RTL_SRWLOCK *)a2, 1);
      v9 = v30;
      if ( v30 >= 0 )
      {
        v9 = 0;
        goto LABEL_38;
      }
      v31 = 4250LL;
    }
    else
    {
      v31 = 4247LL;
    }
  }
  else
  {
    v31 = 4244LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v30);
LABEL_38:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
  return v9;
}
