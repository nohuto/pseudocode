/*
 * XREFs of _lambda_df1e69b06d7aecad624f38b6747681e2_::operator() @ 0x18012DA70
 * Callers:
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x18012DA60 (-Invoke@-$ShellPositionerCallback@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHe.c)
 * Callees:
 *     ?GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18005A2C0 (-GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EBF50 (-GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_df1e69b06d7aecad624f38b6747681e2_::operator()(_QWORD *a1, TabletModePositioner *a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **); // rax
  int Windows; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(CImmersiveApplicationWindow *, HWND *); // rax
  int v9; // eax
  void **v10; // r9
  const struct _GUID *v11; // r8
  __int64 (__fastcall *v12)(CDesktopPositioner *, HWND, const struct _GUID *, void **); // rax
  int Position; // eax
  CImmersiveApplicationWindow *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CImmersiveApplicationWindow *v17; // [rsp+60h] [rbp+20h] BYREF
  HWND v18; // [rsp+70h] [rbp+30h] BYREF

  v17 = 0LL;
  v4 = *(_QWORD *)(*a1 + 160LL);
  v5 = *(__int64 (__fastcall **)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CImmersiveApp::GetWindows )
    Windows = CImmersiveApp::GetWindows(v4, 5u, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v17);
  else
    Windows = v5(v4, 5u, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v17);
  v7 = Windows;
  if ( Windows < 0 )
    goto LABEL_19;
  v8 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *, HWND *))(*(_QWORD *)v17 + 32LL);
  v9 = v8 == CImmersiveApplicationWindow::GetNativeWindow
     ? CImmersiveApplicationWindow::GetNativeWindow(v17, &v18)
     : v8(v17, &v18);
  v7 = v9;
  if ( v9 < 0
    || ((v10 = (void **)a1[3],
         v11 = (const struct _GUID *)(a1 + 1),
         v12 = *(__int64 (__fastcall **)(CDesktopPositioner *, HWND, const struct _GUID *, void **))(*(_QWORD *)a2 + 24LL),
         v12 != CDesktopPositioner::GetPosition)
      ? (v12 != TabletModePositioner::GetPosition
       ? (Position = v12(a2, v18, v11, v10))
       : (Position = TabletModePositioner::GetPosition(a2, v18, v11, v10)))
      : (Position = CDesktopPositioner::GetPosition(a2, v18, v11, v10)),
        v7 = Position,
        Position < 0) )
  {
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC2,
      (__int64)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)v7);
  }
  else
  {
    v7 = 0;
  }
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(CImmersiveApplicationWindow *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v7;
}
