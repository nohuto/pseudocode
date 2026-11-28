/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1805400F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180540408 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int128 v10; // xmm6
  int *v11; // rdx
  int v12; // eax
  __int64 v14; // [rsp+48h] [rbp-9h] BYREF
  int v15; // [rsp+50h] [rbp-1h] BYREF
  __int128 v16; // [rsp+58h] [rbp+7h] BYREF
  __int128 v17; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v3 = *(_QWORD *)(a1 + 48);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 88LL))(v3, &v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( v14 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v14, &v15);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 154LL;
        goto LABEL_11;
      }
      if ( v15 && *(_QWORD *)(a1 + 24) && (a3 & 0x10) != 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v17);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 160LL;
          goto LABEL_11;
        }
        v10 = v17;
        v16 = v17;
        if ( !Geometry::operator==(&v16, (_DWORD *)(a1 + 80)) )
        {
          *(_OWORD *)v11 = v10;
          SetWindowPos(*(HWND *)(a1 + 24), 0LL, *v11, *(_DWORD *)(a1 + 84), v11[2] - *v11, v11[3] - v11[1], 0x14u);
          v12 = FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)(a1 - 8));
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA5,
              (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              (const char *)(unsigned int)v12);
            ShowWindow(*(HWND *)(a1 + 24), 0);
          }
        }
      }
    }
    v8 = 0;
    goto LABEL_16;
  }
  v9 = 147LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v7);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v8;
}
