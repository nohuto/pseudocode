/*
 * XREFs of ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHI@Z @ 0x180557C80 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800D5DF8 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800D5E58 (-end@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800D5E84 (-begin@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800D5EB0 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800D5F10 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$make_unique_nothrow@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureWindow@@U?$default_delete@VVirtualDesktopGestureWindow@@@wistd@@@wistd@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Z @ 0x180554E94 (--$make_unique_nothrow@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISw.c)
 *     ??_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z @ 0x180555C30 (--_EVirtualDesktopGestureWindow@@UEAAPEAXI@Z.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x180557004 (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall VirtualDesktopGestureContext::Initialize(VirtualDesktopGestureContext *this)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  VirtualDesktopGestureWindow **v13; // r8
  VirtualDesktopGestureWindow *v14; // rcx
  char v15; // al
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  unsigned __int64 v21; // r14
  VirtualDesktopGestureWindow *v23; // [rsp+48h] [rbp-C0h] BYREF
  VirtualDesktopGestureContext *v24; // [rsp+50h] [rbp-B8h] BYREF
  CEnumerableObjectCollection *v25; // [rsp+58h] [rbp-B0h] BYREF
  int v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28[2]; // [rsp+70h] [rbp-98h] BYREF
  CEnumerableObjectCollection *v29[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+90h] [rbp-78h] BYREF
  char v31; // [rsp+98h] [rbp-70h]
  HMONITOR v32; // [rsp+A0h] [rbp-68h] BYREF
  int v33[2]; // [rsp+A8h] [rbp-60h] BYREF
  struct IApplicationViewCollection *v34; // [rsp+B0h] [rbp-58h] BYREF
  struct ISwitchThumbnailDeviceManager *v35; // [rsp+B8h] [rbp-50h] BYREF
  struct IVirtualDesktopManagerInternal *v36; // [rsp+C0h] [rbp-48h] BYREF
  int v37; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v38[3]; // [rsp+D0h] [rbp-38h] BYREF
  struct tagRECT v39; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v40; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v41; // [rsp+100h] [rbp-8h]
  __int64 v42; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v38[2] = -2LL;
  v2 = 0LL;
  v25 = 0LL;
  v3 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  v4 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v3 + 112LL))(v3, &v25);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_39;
  }
  v24 = this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v30, &v24);
  v41 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&v40) )
    *((_BYTE *)this + 66) = (unsigned __int8)(BYTE4(v41) & 8) >> 3;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>((__int64)v29, (__int64)v25);
  ObjectArrayAdapter<IImmersiveMonitor>::begin((__int64)v29, (__int64)&v27);
  ObjectArrayAdapter<IImmersiveMonitor>::end((__int64)v29, (__int64)&v37);
  while ( 1 )
  {
    if ( (_DWORD)v27 == v37 && v28[1] == v38[1] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v29);
      v15 = 0;
      v31 = 0;
      v5 = 0;
      goto LABEL_34;
    }
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*((__int64)&v27, (__int64 *)&v24);
    v6 = (__int64)v24;
    v7 = (*(__int64 (__fastcall **)(VirtualDesktopGestureContext *, int *))(*(_QWORD *)v24 + 48LL))(v24, &v26);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E6,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_22;
    }
    if ( v26 )
      break;
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    LODWORD(v27) = v27 + 1;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v27);
  }
  *(_QWORD *)&v39.left = 0LL;
  *(_QWORD *)&v39.right = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v6 + 72LL))(v6, &v39);
  v5 = v8;
  if ( v8 < 0 )
  {
    v18 = 489LL;
    goto LABEL_32;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v6 + 40LL))(v6, &v32);
  v5 = v8;
  if ( v8 < 0 )
  {
    v18 = 492LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_33;
  }
  *(_QWORD *)v33 = *((_QWORD *)this + 5);
  v34 = (struct IApplicationViewCollection *)*((_QWORD *)this + 2);
  v35 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 1);
  v36 = *(struct IVirtualDesktopManagerInternal **)this;
  wil::make_unique_nothrow<VirtualDesktopGestureWindow,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,Geometry::CRect &,HMONITOR__ * &>(
    &v23,
    &v36,
    &v35,
    &v34,
    (struct IImmersiveSettingsCache **)v33,
    &v39,
    &v32);
  if ( !v23 )
  {
    v5 = -2147024882;
    v16 = 2147942414LL;
    v17 = 495LL;
    goto LABEL_27;
  }
  v9 = VirtualDesktopGestureWindow::Initialize(v23);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v11 = 0;
    v12 = *((_QWORD *)this + 10);
    if ( v12 != *((_QWORD *)this + 12)
      || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 72,
                  v12 + 1,
                  v10),
          v11 >= 0) )
    {
      v13 = (VirtualDesktopGestureWindow **)(*((_QWORD *)this + 9) + 8 * (*((_QWORD *)this + 10))++);
      if ( v13 )
      {
        v14 = v23;
        v23 = 0LL;
        *v13 = v14;
      }
    }
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F1,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v11);
      DestroyWindow(*((HWND *)v23 + 1));
      v5 = -2147024882;
      goto LABEL_28;
    }
    if ( v23 )
      VirtualDesktopGestureWindow::`vector deleting destructor'(v23, 1);
    goto LABEL_22;
  }
  v16 = (unsigned int)v9;
  v17 = 496LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)v16);
LABEL_28:
  if ( v23 )
    VirtualDesktopGestureWindow::`vector deleting destructor'(v23, 1);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v29);
  v15 = v31;
LABEL_34:
  if ( v15 )
  {
    v31 = 0;
    v19 = *(_QWORD *)(v30 + 72);
    v20 = *(_QWORD *)(v30 + 80);
    v21 = (unsigned __int64)(8 * v20 + 7) >> 3;
    if ( v19 > v19 + 8 * v20 )
      v21 = 0LL;
    if ( v21 )
    {
      do
      {
        DestroyWindow(*(HWND *)(*(_QWORD *)v19 + 8LL));
        v19 += 8LL;
        ++v2;
      }
      while ( v2 != v21 );
    }
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  return v5;
}
