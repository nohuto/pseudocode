/*
 * XREFs of ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18005D9F0
 * Callers:
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x180042228 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x18005AD80 (-_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18005D77C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1800E9210 (-GetExtendedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18010FF30 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 * Callees:
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTApplicationView::GetExtendedFramePosition(CWinRTApplicationView *this, struct tagRECT *a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, GUID *, CImmersiveApplicationWindow **); // rax
  int Windows; // eax
  int v7; // ebx
  __int64 (__fastcall *v8)(CImmersiveApplicationWindow *__hidden, HWND *); // rax
  int NativeWindow; // eax
  HWND v10; // rbx
  HRESULT WindowAttribute; // eax
  CImmersiveApplicationWindow *v12; // rcx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-40h]
  CImmersiveApplicationWindow *v16; // [rsp+30h] [rbp-30h] BYREF
  HWND hwnd[2]; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT pvAttribute; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  hwnd[1] = (HWND)-2LL;
  SetRectEmpty(a2);
  v16 = 0LL;
  v4 = *((_QWORD *)this + 20);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CImmersiveApp::GetWindows )
    Windows = CImmersiveApp::GetWindows(v4, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v16);
  else
    Windows = v5(v4, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v16);
  v7 = Windows;
  if ( Windows < 0 )
  {
    v14 = 208LL;
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *__hidden, HWND *))(*(_QWORD *)v16 + 32LL);
    if ( v8 == CImmersiveApplicationWindow::GetNativeWindow )
      NativeWindow = CImmersiveApplicationWindow::GetNativeWindow(v16, hwnd);
    else
      NativeWindow = v8(v16, hwnd);
    v7 = NativeWindow;
    if ( NativeWindow < 0 )
    {
      v14 = 211LL;
    }
    else
    {
      v10 = hwnd[0];
      SetRectEmpty(a2);
      pvAttribute = 0LL;
      WindowAttribute = DwmGetWindowAttribute(v10, 9u, &pvAttribute, 0x10u);
      v7 = WindowAttribute;
      if ( WindowAttribute < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11A,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
          (const char *)(unsigned int)WindowAttribute,
          v15);
      }
      else
      {
        *a2 = pvAttribute;
        v7 = 0;
      }
      if ( v7 >= 0 )
        goto LABEL_10;
      v14 = 213LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
    (const char *)(unsigned int)v7,
    v15);
LABEL_10:
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(CImmersiveApplicationWindow *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
