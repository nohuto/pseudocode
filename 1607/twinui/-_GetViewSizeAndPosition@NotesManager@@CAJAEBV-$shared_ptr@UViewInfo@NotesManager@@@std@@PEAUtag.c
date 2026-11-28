/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A0FC
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18044945C (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A064 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x18044B5E8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18044BB2C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetViewSizeAndPosition(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v15[2]; // [rsp+20h] [rbp-60h] BYREF
  HWND hWnd[2]; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v17[4]; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v19[4]; // [rsp+60h] [rbp-20h] BYREF
  int v20; // [rsp+64h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  hWnd[1] = (HWND)-2LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 56LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 24LL),
         v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(v15[0]) = v17[2] - v17[0];
    HIDWORD(v15[0]) = v17[3] - v17[1];
    *(_QWORD *)a2 = v15[0];
    v15[0] = 0LL;
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, v15);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15[0] + 120LL))(v15[0], v19);
      v7 = v12;
      if ( v12 >= 0 )
      {
        *(_DWORD *)(a2 + 4) += v20;
        v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15[0] + 24LL))(v15[0], hWnd);
        v7 = v13;
        if ( v13 >= 0 )
        {
          if ( GetWindowRect(hWnd[0], &Rect) )
          {
            v15[1] = *(_QWORD *)&Rect.left;
            *a3 = *(_QWORD *)&Rect.left;
            v7 = 0;
            goto LABEL_13;
          }
          v7 = -2147467259;
          v10 = 2147500037LL;
          v11 = 4571LL;
        }
        else
        {
          v10 = (unsigned int)v13;
          v11 = 4568LL;
        }
      }
      else
      {
        v10 = (unsigned int)v12;
        v11 = 4563LL;
      }
    }
    else
    {
      v10 = (unsigned int)v9;
      v11 = 4560LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v10);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11CB,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
