/*
 * XREFs of ?GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180098270
 * Callers:
 *     ?_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAXPEBGPEAUIPropertySet@Collections@Foundation@Windows@@PEAUIViewEventArgsForSelectTargetView@ViewManagerInterop@Desktop@Shell@Internal@5@@Z @ 0x18000D780 (-_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAXPEBGPEAUIPropertySet@Coll.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$Make@VCImmersiveApplicationWindow@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveApplicationWindow@@@12@AEAPEAUHWND__@@@Z @ 0x180095B70 (--$Make@VCImmersiveApplicationWindow@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImm.c)
 *     ?IsApplicationRunning@CImmersiveApp@@UEBA_NXZ @ 0x180097450 (-IsApplicationRunning@CImmersiveApp@@UEBA_NXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@PEA_K@Z @ 0x1800B8B94 (-_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWi.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?CImmersiveApplicationWindow_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AB6B4 (-CImmersiveApplicationWindow_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CImmersiveApp::GetWindowsInternal(_BYTE *a1, int a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // r12
  _QWORD *v8; // rsi
  const struct _GUID *v9; // rdx
  int v10; // ecx
  int v11; // ebx
  __int64 (__fastcall *v12)(CImmersiveApp *); // rax
  bool v13; // zf
  __int64 (__fastcall *v14)(CImmersiveApp *); // rax
  char IsApplicationRunning; // al
  int v16; // edx
  char v17; // r15
  __int64 (__fastcall *v18)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **); // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  CApplicationFrameWrapper *v21; // rcx
  CImmersiveApp *v22; // rcx
  __int64 (__fastcall *v23)(CImmersiveApp *); // rax
  __int64 (__fastcall *v24)(CApplicationFrameWrapper *__hidden, HWND *); // rax
  volatile int *v25; // rdx
  _QWORD *v26; // rdi
  __int64 (__fastcall *v27)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v28)(); // rax
  _DWORD *v29; // rcx
  CImmersiveApplicationWindow *(__fastcall *v30)(CImmersiveApplicationWindow *, char); // rax
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  CApplicationFrameWrapper *v33; // rcx
  HWND v34; // rdi
  const struct _GUID *v35; // rdx
  void *v36; // rdx
  char v37; // al
  unsigned __int64 v38; // r12
  __int64 v39; // rdi
  char v40; // r15
  __int64 (__fastcall ***v41)(_QWORD, GUID *, _QWORD *); // rdi
  _QWORD *v42; // rdi
  _QWORD *v43; // rcx
  struct ITaskWindow *v44; // rcx
  void *v45; // rcx
  _QWORD *v47; // [rsp+28h] [rbp-69h] BYREF
  CApplicationFrameWrapper *v48; // [rsp+30h] [rbp-61h] BYREF
  _QWORD *v49; // [rsp+38h] [rbp-59h] BYREF
  struct ITaskWindow *v50; // [rsp+40h] [rbp-51h] BYREF
  void *v51; // [rsp+48h] [rbp-49h] BYREF
  void *v52; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v53; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 v54; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v55; // [rsp+68h] [rbp-29h] BYREF
  _QWORD *v56; // [rsp+70h] [rbp-21h] BYREF
  __int64 (__fastcall ***v57)(_QWORD, GUID *, _QWORD *); // [rsp+78h] [rbp-19h] BYREF
  int v58; // [rsp+80h] [rbp-11h]
  __int64 v59; // [rsp+88h] [rbp-9h] BYREF
  __int64 v60; // [rsp+90h] [rbp-1h] BYREF
  __int64 v61[2]; // [rsp+98h] [rbp+7h] BYREF
  unsigned __int64 v62[8]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  int v64; // [rsp+100h] [rbp+6Fh]

  v64 = a2;
  v61[1] = -2LL;
  v4 = a4;
  *a4 = 0LL;
  v51 = 0LL;
  v8 = 0LL;
  v53 = 0LL;
  v50 = 0LL;
  if ( *a3 == *(_QWORD *)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data1
    && a3[1] == *(_QWORD *)GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data4 )
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v51);
    v11 = CEnumerableObjectCollection::CreateInstance(v10, v9, &v51);
    if ( v11 < 0 )
      goto LABEL_135;
  }
  else
  {
    if ( *a3 == *(_QWORD *)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data1
      && a3[1] == *(_QWORD *)GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data4 )
    {
      v12 = *(__int64 (__fastcall **)(CImmersiveApp *))(*(_QWORD *)a1 + 408LL);
      if ( v12 == CImmersiveApp::IsApplicationRunning )
        v13 = (a1[384] & 1) == 0;
      else
        v13 = (unsigned __int8)v12((CImmersiveApp *)a1) == 0;
      if ( v13 && a2 != 5 )
        goto LABEL_12;
    }
    else
    {
      if ( *a3 != *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1
        || a3[1] != *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4 )
      {
        v11 = -2147467262;
        goto LABEL_135;
      }
      v14 = *(__int64 (__fastcall **)(CImmersiveApp *))(*(_QWORD *)a1 + 408LL);
      if ( v14 == CImmersiveApp::IsApplicationRunning )
        IsApplicationRunning = CImmersiveApp::IsApplicationRunning((CImmersiveApp *)a1);
      else
        IsApplicationRunning = v14((CImmersiveApp *)a1);
      if ( !IsApplicationRunning )
        goto LABEL_12;
    }
    v11 = 0;
  }
  v16 = v64;
  if ( v64 == 3 )
  {
    v17 = 0;
    goto LABEL_86;
  }
  v17 = 1;
  if ( v64 == 2 )
  {
LABEL_86:
    v34 = (HWND)*((_QWORD *)a1 + 29);
    if ( !v34 )
      goto LABEL_94;
    if ( *a3 == *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1
      && a3[1] == *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4 )
    {
      v60 = *((_QWORD *)a1 + 29);
      v61[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v50);
      CImmersiveApp::CImmersiveWindowCollection::_GetWindow(
        (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136),
        (const struct CTaskWindowFinder *)&v60,
        &v50,
        v62);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v61);
      goto LABEL_122;
    }
    v52 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v11 = CImmersiveApplicationWindow_CreateInstance(v34, v35, &v52);
    if ( v11 >= 0 )
    {
      v36 = v52;
      v52 = 0LL;
      Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v53, v36);
      v17 = 0;
      v8 = v53;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    goto LABEL_93;
  }
  if ( (unsigned int)(v64 - 4) > 1 )
  {
LABEL_95:
    v37 = 1;
    v55 = *((_QWORD *)a1 + 34);
    v38 = 0LL;
    if ( v55 )
    {
      while ( 1 )
      {
        if ( !v37 )
          goto LABEL_121;
        v39 = *(_QWORD *)(*((_QWORD *)a1 + 33) + 8 * v38);
        v40 = 1;
        if ( v16 )
        {
          if ( (unsigned int)(v16 - 1) >= 2 )
            break;
        }
        if ( *a3 == *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1
          && a3[1] == *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4 )
        {
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
            (__int64 *)&v50,
            *(_QWORD *)(*((_QWORD *)a1 + 33) + 8 * v38));
          goto LABEL_119;
        }
        v49 = 0LL;
        v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 32LL))(v39);
        v49 = 0LL;
        Microsoft::WRL::Details::Make<CImmersiveApplicationWindow,HWND__ * &>(&v57, &v59);
        v41 = v57;
        if ( v57 )
          v11 = (**v57)(v57, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v49);
        else
          v11 = -2147024882;
        if ( v41 )
        {
          v57 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v41)[2])(v41);
        }
        if ( v11 >= 0 )
        {
          if ( v51 )
          {
            v11 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v51 + 40LL))(v51, v49);
          }
          else
          {
            v42 = v49;
            v49 = 0LL;
            if ( v8 )
              (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
            v8 = v42;
            v53 = v42;
            v40 = 0;
          }
        }
        v43 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          (*(void (__fastcall **)(_QWORD *))(*v43 + 16LL))(v43);
        }
        if ( !v40 || v11 < 0 )
          goto LABEL_119;
        v37 = 1;
LABEL_120:
        ++v38;
        v16 = v64;
        if ( v38 >= v55 )
          goto LABEL_121;
      }
      v11 = -2147418113;
LABEL_119:
      v37 = 0;
      goto LABEL_120;
    }
LABEL_121:
    v4 = a4;
    goto LABEL_122;
  }
  v17 = 0;
  v48 = 0LL;
  v18 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)a1 + 496LL);
  if ( v18 != CImmersiveApp::GetFrameInternal )
  {
    v22 = (CImmersiveApp *)a1;
    goto LABEL_32;
  }
  v19 = *((_QWORD *)a1 + 31);
  v18 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v19 + 104LL);
  if ( v18 != CFrameApplicationPresentation::GetFrame )
  {
    v22 = (CImmersiveApp *)*((_QWORD *)a1 + 31);
LABEL_32:
    v11 = v18(v22, &v48);
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v19 + 48) == 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D6,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      (int)v47);
    v11 = -2147019873;
LABEL_33:
    v21 = v48;
    goto LABEL_34;
  }
  v20 = *(_QWORD *)(v19 + 72);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
  v21 = *(CApplicationFrameWrapper **)(v19 + 72);
  v48 = v21;
  v11 = 0;
LABEL_34:
  if ( v11 < 0 )
    goto LABEL_80;
  v23 = *(__int64 (__fastcall **)(CImmersiveApp *))(*(_QWORD *)a1 + 408LL);
  if ( v23 == CImmersiveApp::IsApplicationRunning )
  {
    if ( (a1[384] & 1) != 0 )
      goto LABEL_42;
    goto LABEL_39;
  }
  if ( !(unsigned __int8)v23((CImmersiveApp *)a1) )
  {
LABEL_39:
    if ( !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 192LL))(a1) )
    {
      v11 = -2147019873;
      goto LABEL_80;
    }
  }
  v21 = v48;
LABEL_42:
  v24 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, HWND *))(*(_QWORD *)v21 + 24LL);
  if ( v24 == CApplicationFrameWrapper::GetFrameWindow )
  {
    v54 = 0LL;
    if ( *((_BYTE *)v21 + 40) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (unsigned int)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
        (const char *)0x8007139FLL,
        (int)v47);
      v11 = -2147019873;
    }
    else if ( *((_QWORD *)v21 + 6) )
    {
      v54 = *((_QWORD *)v21 + 6);
      v11 = 0;
    }
    else
    {
      v11 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x90,
        (unsigned int)"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
        (const char *)0x80070490LL,
        (int)v47);
    }
  }
  else
  {
    v11 = v24(v21, (HWND *)&v54);
  }
  v58 = v11;
  if ( v11 < 0 )
    goto LABEL_80;
  v55 = v54;
  v47 = 0LL;
  Microsoft::WRL::Details::Make<CImmersiveApplicationWindow,HWND__ * &>(&v56, (__int64 *)&v55);
  v26 = v56;
  if ( !v56 )
  {
    v11 = -2147024882;
    goto LABEL_65;
  }
  v27 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v56;
  if ( (char *)v27 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationWindow,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v47 = 0LL;
    if ( InlineIsEqualGUID(&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v47 = v26;
      (*(void (__fastcall **)(_QWORD *))(*v26 + 8LL))(v26);
      v11 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        v47 = v26;
LABEL_60:
        v11 = 0;
        goto LABEL_61;
      }
      if ( InlineIsEqualGUID(&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        v47 = v26;
        v11 = 0;
LABEL_61:
        (*(void (__fastcall **)(_QWORD *))(*v47 + 8LL))(v47);
        goto LABEL_65;
      }
      if ( InlineIsEqualGUID(&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891) )
      {
        v47 = v26 + 3;
        goto LABEL_60;
      }
      v11 = -2147467262;
    }
  }
  else
  {
    v11 = v27(v56, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v47);
  }
LABEL_65:
  if ( v26 )
  {
    v56 = 0LL;
    v28 = *(__int64 (__fastcall **)())(*v26 + 16LL);
    if ( v28 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationWindow,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v26 + 36), v25) )
        goto LABEL_76;
      v30 = *(CImmersiveApplicationWindow *(__fastcall **)(CImmersiveApplicationWindow *, char))(*v26 + 72LL);
      if ( v30 == CImmersiveApplicationWindow::`vector deleting destructor' )
      {
        *v26 = &CImmersiveApplicationWindow::`vftable'{for `Microsoft::WRL::FtmBase'};
        v26[3] = &CImmersiveApplicationWindow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationWindow,Microsoft::WRL::Details::Nil>,1,0>'};
        *v29 = -1073741823;
        v31 = v26[2];
        if ( v31 )
        {
          v26[2] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        operator delete(v26);
      }
      else
      {
        v30((CImmersiveApplicationWindow *)v26, 1);
      }
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_76;
      v28 = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    }
    v28();
  }
LABEL_76:
  if ( v11 >= 0 )
  {
    v8 = v47;
    v47 = 0LL;
    v53 = v8;
  }
  v32 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v32 + 16LL))(v32);
  }
LABEL_80:
  v16 = v64;
  if ( v64 == 4 && v11 < 0 )
  {
    v11 = 0;
    v16 = 0;
    v64 = 0;
    v17 = 1;
  }
  v33 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(CApplicationFrameWrapper *))(*(_QWORD *)v33 + 16LL))(v33);
LABEL_93:
    v16 = v64;
  }
LABEL_94:
  if ( v17 )
    goto LABEL_95;
LABEL_122:
  if ( v11 < 0 )
    goto LABEL_135;
  if ( *a3 == *(_QWORD *)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data1
    && a3[1] == *(_QWORD *)GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data4 )
  {
    v11 = (**(__int64 (__fastcall ***)(void *, _QWORD *, _QWORD *))v51)(v51, a3, v4);
    goto LABEL_135;
  }
  if ( *a3 == *(_QWORD *)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data1
    && a3[1] == *(_QWORD *)GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data4 )
  {
    if ( v8 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD *))*v8)(v8, a3, v4);
      goto LABEL_135;
    }
LABEL_12:
    v11 = -2147019873;
    goto LABEL_135;
  }
  if ( *a3 == *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1
    && a3[1] == *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4 )
  {
    if ( !v50 )
      goto LABEL_12;
    v11 = (**(__int64 (__fastcall ***)(struct ITaskWindow *, _QWORD *, _QWORD *))v50)(v50, a3, v4);
  }
LABEL_135:
  v44 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(struct ITaskWindow *))(*(_QWORD *)v44 + 16LL))(v44);
  }
  if ( v8 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  v45 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v45 + 16LL))(v45);
  }
  return (unsigned int)v11;
}
