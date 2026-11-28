/*
 * XREFs of ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x180557004
 * Callers:
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x18000AF64 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18014083C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x180431690 (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x180557858 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall VirtualDesktopGestureWindow::Initialize(VirtualDesktopGestureWindow *this)
{
  const char *v2; // r9
  __int64 v4; // rbx
  __int64 **v5; // r13
  int v6; // eax
  int v7; // edi
  int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  __int64 *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int Color; // eax
  int v15; // eax
  __int64 v16; // rdx
  void *v17; // r8
  __int64 v18; // rdx
  __int64 *v19; // rcx
  unsigned __int64 v20; // r9
  __int64 *v21; // rbx
  int BackgroundThumbnail; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rbx
  int v26; // eax
  void *v27; // r8
  __int64 v28; // rdx
  __int64 *v29; // rcx
  __int64 *v30; // rbx
  int v31; // eax
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  void *v35; // r8
  __int64 v36; // rdx
  __int64 *v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  HMONITOR v40; // rdx
  HWND TrayWindowForMonitor; // r15
  VirtualDesktopGestureWindow *v42; // rbx
  __int64 *v43; // rdi
  int v44; // eax
  unsigned __int64 v45; // r9
  __int64 v46; // rdx
  int v47; // eax
  void *v48; // r8
  __int64 v49; // rdx
  __int64 *v50; // rcx
  int v51; // eax
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  VirtualDesktopGestureWindow *v55; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  __int64 v57; // [rsp+98h] [rbp-68h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h] BYREF
  char v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  CSwitchThumbnailFactory *v62[2]; // [rsp+C0h] [rbp-40h] BYREF
  WNDCLASSW WndClass; // [rsp+D0h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v65[4]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v66; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v61 = -2LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpszClassName = (LPCWSTR)L"VirtualDesktopGestureSwitcher";
  WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.cbWndExtra = 8;
  RegisterClassW(&WndClass);
  if ( !CreateWindowInBand(
          136315008LL,
          L"VirtualDesktopGestureSwitcher",
          L"Virtual desktop switching preview",
          2415919104LL,
          *((_DWORD *)this + 38),
          *((_DWORD *)this + 39),
          *((_DWORD *)this + 40) - *((_DWORD *)this + 38),
          *((_DWORD *)this + 41) - *((_DWORD *)this + 39),
          0LL,
          0LL,
          &_ImageBase,
          this,
          2) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x98,
             (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
             v2);
  v55 = this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v58, &v55);
  v52 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v52);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    v62,
    (CSwitchThumbnailFactory **)&v52,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v52);
  v4 = *((_QWORD *)this + 3);
  v5 = (__int64 **)((char *)this + 40);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((__int64 *)this + 5);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v4 + 56LL))(
         v4,
         *((_QWORD *)this + 1),
         1LL,
         (char *)this + 40);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v52 = 0LL;
    v8 = *((_DWORD *)this + 41) - *((_DWORD *)this + 39);
    v9 = *((_DWORD *)this + 40) - *((_DWORD *)this + 38);
    v65[0] = 0;
    v65[1] = 0;
    v65[2] = v9;
    v65[3] = v8;
    v56 = 0LL;
    v10 = *((_DWORD *)this + 41) - *((_DWORD *)this + 39);
    LODWORD(v52) = *((_DWORD *)this + 40) - *((_DWORD *)this + 38);
    HIDWORD(v52) = v10;
    v11 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    v12 = *((_QWORD *)this + 18);
    v13 = *v11;
    Color = CImmersiveColor::GetColor(7u);
    v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, GUID *, __int64 *))(v13 + 96))(
            v11,
            v12,
            Color,
            v52,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &v56);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 162LL;
LABEL_17:
      v20 = (unsigned int)v15;
      goto LABEL_18;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v56 + 24LL))(v56, v65, 0LL, 0LL);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 163LL;
      goto LABEL_17;
    }
    v18 = *((_QWORD *)this + 15);
    if ( v18 == *((_QWORD *)this + 17) )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (__int64)this + 112,
             v18 + 1,
             v17);
      if ( v7 < 0 )
      {
        v20 = (unsigned int)v7;
        v16 = 164LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v20);
LABEL_68:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
        goto LABEL_69;
      }
    }
    v19 = (__int64 *)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 15))++);
    if ( v19 )
    {
      *v19 = v56;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v19);
    }
    v52 = 0x100000001LL;
    v21 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
    v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, GUID *, char *))(*v21 + 112))(
            v21,
            0LL,
            v52,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)this + 144);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 166LL;
      goto LABEL_17;
    }
    v52 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(this, (char *)this + 112, &v52);
    v7 = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      v23 = (unsigned int)BackgroundThumbnail;
      v24 = 169LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)v23);
LABEL_67:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_68;
    }
    v25 = v52;
    v26 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v52 + 24LL))(v52, v65, 0LL, 0LL);
    v7 = v26;
    if ( v26 < 0 )
    {
      v23 = (unsigned int)v26;
      v24 = 170LL;
      goto LABEL_29;
    }
    v28 = *((_QWORD *)this + 15);
    if ( v28 == *((_QWORD *)this + 17) )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (__int64)this + 112,
             v28 + 1,
             v27);
      if ( v7 < 0 )
      {
        v23 = (unsigned int)v7;
        v24 = 171LL;
        goto LABEL_29;
      }
    }
    v29 = (__int64 *)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 15))++);
    if ( v29 )
    {
      *v29 = v25;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v29);
    }
    v54 = 0LL;
    v66 = *(_OWORD *)((char *)this + 152);
    v30 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v31 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*v30 + 88))(
            v30,
            *((_QWORD *)this + 18),
            0LL,
            &v66,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &v54);
    v7 = v31;
    if ( v31 < 0 )
    {
      v32 = (unsigned int)v31;
      v33 = 174LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)v32);
LABEL_66:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_67;
    }
    v34 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v54 + 24LL))(v54, v65, 0LL, 0LL);
    v7 = v34;
    if ( v34 < 0 )
    {
      v32 = (unsigned int)v34;
      v33 = 175LL;
      goto LABEL_40;
    }
    v36 = *((_QWORD *)this + 15);
    if ( v36 == *((_QWORD *)this + 17) )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (__int64)this + 112,
             v36 + 1,
             v35);
      if ( v7 < 0 )
      {
        v32 = (unsigned int)v7;
        v33 = 176LL;
        goto LABEL_40;
      }
    }
    v37 = (__int64 *)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 15))++);
    if ( v37 )
    {
      *v37 = v54;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v37);
    }
    v57 = 0LL;
    v38 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(&v54, &v57);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 179LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v38);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      goto LABEL_66;
    }
    v38 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v57 + 24LL))(
            v57,
            0LL,
            0LL,
            0LL,
            0);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 180LL;
      goto LABEL_45;
    }
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*((TaskbarHelpers **)this + 21), v40);
    if ( TrayWindowForMonitor )
    {
      v42 = 0LL;
      v55 = 0LL;
      if ( !*((_BYTE *)this + 190) )
      {
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)&v55, (__int64 *)this + 18);
        v42 = v55;
      }
      Rect = 0LL;
      GetWindowRect(TrayWindowForMonitor, &Rect);
      MapWindowPoints(0LL, *((HWND *)this + 1), (LPPOINT)&Rect, 2u);
      v60 = 0LL;
      *(_QWORD *)&v66 = 0LL;
      DWORD2(v66) = Rect.right - Rect.left;
      HIDWORD(v66) = Rect.bottom - Rect.top;
      v53 = 0LL;
      v43 = *v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      v44 = (*(__int64 (__fastcall **)(__int64 *, VirtualDesktopGestureWindow *, HWND, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*v43 + 64))(
              v43,
              v42,
              TrayWindowForMonitor,
              0LL,
              0LL,
              &v66,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &v53);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = (unsigned int)v44;
        v46 = 200LL;
LABEL_59:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v46,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v45);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
        goto LABEL_65;
      }
      v47 = (*(__int64 (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v53 + 24LL))(
              v53,
              &Rect,
              0LL,
              0LL);
      v7 = v47;
      if ( v47 < 0 )
      {
        v45 = (unsigned int)v47;
        v46 = 201LL;
        goto LABEL_59;
      }
      v49 = *((_QWORD *)this + 15);
      if ( v49 == *((_QWORD *)this + 17) )
      {
        v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               (__int64)this + 112,
               v49 + 1,
               v48);
        if ( v7 < 0 )
        {
          v45 = (unsigned int)v7;
          v46 = 202LL;
          goto LABEL_59;
        }
      }
      v50 = (__int64 *)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 15))++);
      if ( v50 )
      {
        *v50 = v53;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v50);
      }
      if ( !*((_BYTE *)this + 190) )
      {
        v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v53 + 160LL))(v53);
        if ( v51 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD1,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v51);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    }
    v59 = 0;
    v7 = 0;
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9D,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v6);
LABEL_69:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v62);
  if ( v59 )
  {
    v59 = 0;
    DestroyWindow(*(HWND *)(v58 + 8));
  }
  return (unsigned int)v7;
}
