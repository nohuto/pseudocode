/*
 * XREFs of ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?RuntimeClassInitialize@CClassicWindowManager@@QEAAJPEAUIImmersiveSystemModeInternal@@@Z @ 0x1800F152C (-RuntimeClassInitialize@CClassicWindowManager@@QEAAJPEAUIImmersiveSystemModeInternal@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@Z @ 0x1800ED044 (--$WrapWithTask@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@Z @ 0x1800ED080 (-PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV-$ComPtr@UIClassicWindo.c)
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x1800EEE44 (-RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW.c)
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z @ 0x1800EEEA0 (-IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFl.c)
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z @ 0x1800EF03C (-GetClassicWindowOwner@CClassicWindowManager@@AEAA-AV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@P.c)
 *     ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ @ 0x1800F18C0 (-ShouldHaveAppView@CClassicWindow@@UEBA_NXZ.c)
 *     ??$Make@VCClassicWindow@@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClassicWindow@@@12@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Z @ 0x1800F3CA8 (--$Make@VCClassicWindow@@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CL.c)
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20 (-IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801754B8 (--4-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x18026F574 (-_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClas.c)
 *     ??$As@UIClassicWindow@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180270C50 (--$As@UIClassicWindow@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIClassi.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$ForEachWindow@V_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@CClassicWindowManager@@AEAA_NV_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@Z @ 0x1802969EC (--$ForEachWindow@V_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 */

// Hidden C++ exception states: #wind=25
char __fastcall CClassicWindowManager::HandleCreation(_QWORD *a1, HWND a2, __int64 a3, int a4, __int64 a5)
{
  HWND v6; // rbx
  unsigned __int64 v7; // r14
  CClassicWindowManager *v8; // r13
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r15
  int v11; // eax
  _QWORD *v12; // rdi
  __int64 (__fastcall *v13)(_QWORD *, GUID *, CClassicWindow **); // rax
  volatile int *v14; // rdx
  bool (__fastcall *v15)(CClassicWindow *__hidden, HWND); // rax
  __int64 *v16; // rbx
  void (__fastcall *v17)(__int64 *); // rax
  void *(__fastcall *v18)(CClassicWindow *__hidden, unsigned int); // rax
  void *v19; // rcx
  bool v20; // bl
  __int64 v21; // rcx
  CApplicationManagerUtility *v22; // rax
  HWND v23; // rdx
  __int64 v24; // rbx
  unsigned int v25; // esi
  bool v26; // zf
  HWND v27; // r12
  __int64 *ClassicWindowOwner; // rax
  char v29; // bl
  __int64 v30; // rcx
  __int64 v31; // r15
  unsigned __int64 v32; // rdi
  _QWORD *v33; // rbx
  int v34; // ebx
  int v35; // eax
  _QWORD *v36; // r12
  struct Microsoft::WRL::Details::ModuleBase *v37; // rcx
  int v38; // esi
  CClassicWindow *v39; // rbx
  volatile int *v40; // rdx
  CClassicWindow *v41; // rdx
  unsigned __int64 v42; // r14
  unsigned __int64 v43; // rdi
  __int64 v44; // rbx
  _QWORD *v45; // rax
  CClassicWindowManager *v46; // rsi
  HWND v47; // rax
  _QWORD *v48; // rax
  void *v49; // r8
  _QWORD *v50; // rcx
  __int64 (__fastcall *v51)(_QWORD *, __int64 *, void *); // rax
  int v52; // eax
  CClassicWindow *v53; // rbx
  bool (__fastcall *v54)(CClassicWindow *__hidden); // rax
  bool HaveAppView; // al
  PSRWLOCK v56; // r14
  PVOID Ptr; // rdi
  unsigned int v58; // r14d
  __int64 v59; // r9
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  CClassicWindow *v63; // rcx
  CClassicWindow *v64; // rcx
  CClassicWindow *v66; // [rsp+30h] [rbp-D0h] BYREF
  CClassicWindow *v67; // [rsp+38h] [rbp-C8h] BYREF
  CClassicWindow *v68; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v70; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v71; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v72; // [rsp+68h] [rbp-98h] BYREF
  CDCompAbstractThumbnail *v73; // [rsp+70h] [rbp-90h] BYREF
  __int64 v74; // [rsp+78h] [rbp-88h] BYREF
  PVOID v75; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h] BYREF
  CDCompAbstractThumbnail *v77; // [rsp+90h] [rbp-70h] BYREF
  __int64 v78; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v79; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v80; // [rsp+A8h] [rbp-58h]
  __int64 v81; // [rsp+B0h] [rbp-50h] BYREF
  CClassicWindowManager *v82; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v83; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v85; // [rsp+D0h] [rbp-30h] BYREF
  HWND v86; // [rsp+D8h] [rbp-28h] BYREF
  CClassicWindow *v87; // [rsp+E0h] [rbp-20h] BYREF
  CClassicWindow *v88; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-10h]
  __int64 v90; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v91; // [rsp+100h] [rbp+0h]
  __int128 v92; // [rsp+110h] [rbp+10h]
  int v93; // [rsp+120h] [rbp+20h]
  CClassicWindowManager *v94[2]; // [rsp+130h] [rbp+30h]
  __int64 v95; // [rsp+140h] [rbp+40h]
  __int64 v96; // [rsp+148h] [rbp+48h]
  __int64 *v97; // [rsp+150h] [rbp+50h]
  __int64 v98; // [rsp+158h] [rbp+58h]
  __int64 v99; // [rsp+160h] [rbp+60h]
  __int128 v100[4]; // [rsp+170h] [rbp+70h] BYREF

  v98 = -2LL;
  v6 = a2;
  v7 = 0LL;
  v93 = 0;
  v8 = (CClassicWindowManager *)(a1 - 7);
  v99 = a1[16];
  v95 = 0LL;
  v9 = 0LL;
  v80 = 0LL;
  v10 = 0LL;
  v11 = -2147319765;
  if ( a1[16] )
  {
    while ( 1 )
    {
      v96 = 0LL;
      v12 = *(_QWORD **)(*((_QWORD *)v8 + 22) + 8 * v10);
      v79 = v12;
      if ( v12 )
        (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
      v67 = 0LL;
      v13 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CClassicWindow **))*v12;
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v67 = (CClassicWindow *)v12;
        (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
      }
      else if ( (int)v13(v12, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v67) < 0 )
      {
        goto LABEL_11;
      }
      v15 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v67 + 192LL);
      v14 = (volatile int *)CClassicWindow::IsEqualByHWND;
      if ( v15 == CClassicWindow::IsEqualByHWND )
      {
        if ( v6 == *((HWND *)v67 + 2) )
          goto LABEL_12;
      }
      else if ( v15(v67, v6) )
      {
        goto LABEL_12;
      }
LABEL_11:
      LODWORD(v7) = -1;
LABEL_12:
      v16 = (__int64 *)v67;
      if ( v67 )
      {
        v67 = 0LL;
        v17 = *(void (__fastcall **)(__int64 *))(*v16 + 16);
        if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)((char *)v16 + 12),
                  v14) )
          {
            v97 = v16;
            v18 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v16 + 216);
            if ( v18 == CClassicWindow::`scalar deleting destructor' )
            {
              *v16 = (__int64)&CClassicWindow::`vftable';
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v16 + 10);
              Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v16 + 8);
              v19 = (void *)v16[5];
              if ( v19 )
              {
                CoTaskMemFree(v19);
                v16[5] = 0LL;
              }
              v16[6] = 0LL;
              v16[7] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16 + 3);
              *((_DWORD *)v16 + 3) = -1073741823;
              operator delete(v16);
            }
            else
            {
              v18((CClassicWindow *)v16, 1u);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          v17(v16);
        }
      }
      v20 = (_DWORD)v7 == 0;
      v7 = 0LL;
      v79 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
      if ( v20 )
      {
        v9 = v10;
        v11 = 0;
        break;
      }
      ++v10;
      v6 = a2;
      if ( v10 >= *((_QWORD *)v8 + 23) )
      {
        v9 = v80;
        v11 = -2147319765;
        break;
      }
    }
  }
  if ( v11 >= 0
    && (v21 = *(_QWORD *)(a1[15] + 8 * v9),
        v22 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21),
        CApplicationManagerUtility::IsValidWindow(v22, v23)) )
  {
    v24 = *(_QWORD *)(a1[15] + 8 * v9);
    v76 = v24;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v76);
    if ( a4 )
    {
      if ( a4 == 1 && (CClassicWindowManager::_ChangeWindowType(v8, v24, 4u) & 4) != 0 )
      {
        v82 = v8;
        v81 = v24;
        *(_QWORD *)&v70 = &v81;
        *((_QWORD *)&v70 + 1) = &v82;
        v100[0] = v70;
        CClassicWindowManager::ForEachWindow<_lambda_bcfdc10875d1c6a0a37f2a81b156c163_>(v8, v100);
      }
    }
    else
    {
      CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType(v8, v24, 9LL);
    }
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v76);
  }
  else
  {
    v25 = 0;
    if ( a4 )
    {
      v26 = a4 == 1;
      v27 = a2;
      if ( v26 )
      {
        v25 = 1;
        if ( GetWindow(a2, 4u) )
          v25 = 5;
      }
    }
    else
    {
      v25 = 4;
      v27 = a2;
    }
    if ( (unsigned int)GetPropW(v27, L"ITaskList_Deleted") )
      v25 |= 8u;
    if ( (v25 & 4) != 0 )
    {
      ClassicWindowOwner = CClassicWindowManager::GetClassicWindowOwner(v8, &v83, v27);
      v29 = 1;
      v30 = v69;
    }
    else
    {
      v30 = 0LL;
      v69 = 0LL;
      ClassicWindowOwner = &v69;
      v29 = 2;
    }
    v31 = 0LL;
    v74 = 0LL;
    if ( &v74 != ClassicWindowOwner )
    {
      v31 = *ClassicWindowOwner;
      v74 = *ClassicWindowOwner;
      *ClassicWindowOwner = 0LL;
      v30 = v69;
    }
    if ( (v29 & 2) != 0 )
    {
      v29 &= ~2u;
      if ( v30 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
    if ( (v29 & 1) != 0 )
      Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v83);
    v66 = 0LL;
    *(_QWORD *)&v92 = 0LL;
    v32 = 0LL;
    v33 = a1;
    if ( a1[21] )
    {
      while ( 1 )
      {
        v77 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v77);
        v73 = *(CDCompAbstractThumbnail **)(v33[20] + 8 * v32);
        Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v73);
        v72 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IClassicWindow>(&v73, &v72) >= 0
          && (*(unsigned __int8 (__fastcall **)(__int64, HWND))(*(_QWORD *)v72 + 192LL))(v72, v27) )
        {
          v34 = 0;
        }
        else
        {
          v34 = -1;
        }
        Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v72);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v73);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v77);
        if ( !v34 )
          break;
        ++v32;
        v33 = a1;
        if ( v32 >= a1[21] )
          goto LABEL_61;
      }
      v7 = v32;
      v35 = 0;
    }
    else
    {
LABEL_61:
      v35 = -2147319765;
    }
    if ( v35 < 0 )
    {
      v71 = v25;
      v84 = a5;
      v85 = v31;
      v86 = v27;
      v66 = 0LL;
      Microsoft::WRL::Details::Make<CClassicWindow,HWND__ * &,IClassicWindow * &,IImmersiveMonitor * &,enum CLASSIC_WINDOW_STATE &>(
        (unsigned int)&v87,
        (unsigned int)&v86,
        (unsigned int)&v85,
        (unsigned int)&v84,
        (__int64)&v71);
      v39 = v87;
      if ( v87 )
      {
        v66 = v87;
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v87 + 8LL))(v87);
        v38 = 0;
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((CClassicWindow *)((char *)v39 + 12), v40) )
        {
          (*(void (__fastcall **)(CClassicWindow *, __int64))(*(_QWORD *)v39 + 216LL))(v39, 1LL);
          v37 = Microsoft::WRL::Details::ModuleBase::module_;
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        v38 = -2147024882;
      }
      v36 = a1;
    }
    else
    {
      v36 = a1;
      Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v66, a1[20] + 8 * v7);
      (*(void (__fastcall **)(_QWORD *, unsigned __int64))(v36[19] + 16LL))(v36 + 19, v7);
      v38 = (*(__int64 (__fastcall **)(CClassicWindow *, __int64, __int64, _QWORD))(*(_QWORD *)v66 + 32LL))(
              v66,
              v31,
              a5,
              v25);
    }
    if ( v38 < 0 )
      goto LABEL_112;
    v41 = v66;
    v88 = v66;
    *(_QWORD *)&v92 = &v88;
    *((_QWORD *)&v92 + 1) = v8;
    *(_OWORD *)v94 = v92;
    v89 = v31;
    v42 = *((_QWORD *)v8 + 23);
    v43 = 0LL;
    if ( v42 )
    {
      do
      {
        v44 = *(_QWORD *)(*((_QWORD *)v8 + 22) + 8 * v43);
        v91 = v44;
        if ( v44 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 8LL))(v44);
        v45 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 96LL))(v44);
        if ( *v45 == v89 && (!*(_QWORD *)v94[0] || v44 != *(_QWORD *)v94[0]) )
        {
          v46 = v94[1];
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v44 + 160LL))(v44) )
          {
            v47 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44);
            v48 = CClassicWindowManager::GetClassicWindowOwner(v46, &v90, v47);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 104LL))(v44, *v48);
            Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v90);
          }
        }
        v91 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        ++v43;
      }
      while ( v43 < v42 );
      v41 = v66;
    }
    if ( CClassicWindowManager::IsWindowPseudoTrayAfterChange((__int64)v37, v41, 0) )
      (*(void (__fastcall **)(CClassicWindow *, __int64))(*(_QWORD *)v66 + 112LL))(v66, 32LL);
    v50 = v36 + 14;
    v51 = *(__int64 (__fastcall **)(_QWORD *, __int64 *, void *))(v36[14] + 8LL);
    v52 = v51 == CClassicWindowActivationBasedCollection::PositionNewCreatedApp
        ? CClassicWindowActivationBasedCollection::PositionNewCreatedApp(v50, (__int64 *)&v66, v49)
        : ((__int64 (__fastcall *)(_QWORD *, CClassicWindow **))v51)(v50, &v66);
    v38 = v52;
    if ( v52 < 0 )
    {
LABEL_112:
      if ( v66 )
        CClassicWindowManager::RemoveApplicationView((__int64)v37, (__int64)v66, 0);
    }
    else
    {
      v53 = v66;
      v54 = *(bool (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)v66 + 120LL);
      if ( v54 == CClassicWindow::ShouldHaveAppView )
      {
        HaveAppView = CClassicWindow::ShouldHaveAppView(v66);
      }
      else
      {
        HaveAppView = v54(v66);
        v53 = v66;
      }
      if ( HaveAppView )
      {
        if ( v53 )
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v53 + 8LL))(v53);
        v68 = v53;
        if ( v53 )
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v53 + 8LL))(v53);
        v56 = CApplicationManagerUtility::g_pIAMGlobals;
        Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
        v75 = Ptr;
        if ( Ptr )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
          *(_QWORD *)&v70 = Ptr;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
          *((_QWORD *)&v70 + 1) = v68;
          if ( v68 )
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v68 + 8LL))(v68);
          v58 = (unsigned int)v56[13].Ptr;
          v59 = *Windows::Internal::ComTaskPool::WrapWithTask<_lambda_7a26999a8ff8ee75627551ee74790a9c_>(&v78, &v70);
          if ( v59 )
            Windows::Internal::ComTaskPool::s_QueuePoolTask(0, 2u, v58, v59);
          v60 = v78;
          if ( v78 )
          {
            v78 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          }
          v61 = *((_QWORD *)&v70 + 1);
          if ( *((_QWORD *)&v70 + 1) )
          {
            *((_QWORD *)&v70 + 1) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
          }
          v62 = v70;
          if ( (_QWORD)v70 )
          {
            *(_QWORD *)&v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
          }
          v75 = 0LL;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          v63 = v68;
          if ( v68 )
          {
            v68 = 0LL;
            (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v63 + 16LL))(v63);
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
          Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v68);
        }
        if ( v53 )
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v53 + 16LL))(v53);
      }
    }
    v64 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v64 + 16LL))(v64);
    }
    if ( v31 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    if ( v38 >= 0 )
      return 1;
  }
  return 0;
}
