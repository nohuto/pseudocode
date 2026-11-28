/*
 * XREFs of ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@@Z @ 0x1800EF130
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?HandleDestruction@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x1800ED1C0 (-HandleDestruction@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?HandleHide@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x1800EF110 (-HandleHide@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_94e78e0ab61cd36278875a1a9164841b_@@@Z @ 0x1800BCD00 (--$WrapWithTask@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@Z @ 0x1800ED080 (-PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV-$ComPtr@UIClassicWindo.c)
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x1800EEE44 (-RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW.c)
 *     ?IsTrayWindow@CClassicWindow@@UEBA_NXZ @ 0x1800F1890 (-IsTrayWindow@CClassicWindow@@UEBA_NXZ.c)
 *     ?RemoveApplication@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEAAX_K@Z @ 0x1800F2030 (-RemoveApplication@-$CActivationBasedCollection@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEA.c)
 *     ??$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@Z @ 0x1800F3DC0 (--$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CClassicWindowManager::_HandleDestructionOrHide(_QWORD *a1, CClassicWindow **a2, int a3)
{
  CClassicWindow **v4; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r12
  int v9; // eax
  _QWORD *v10; // rdi
  __int64 (__fastcall *v11)(_QWORD *, GUID *, CClassicWindow **); // rax
  volatile int *v12; // rdx
  bool (__fastcall *v13)(CClassicWindow *__hidden, HWND); // rax
  int v14; // r15d
  __int64 *v15; // rbx
  void (__fastcall *v16)(__int64 *); // rax
  void *(__fastcall *v17)(CClassicWindow *__hidden, unsigned int); // rax
  void *v18; // rcx
  int (__fastcall ***v19)(_QWORD, GUID *, CClassicWindow **); // rcx
  unsigned __int8 v20; // r15
  CClassicWindow *v21; // rbx
  bool (__fastcall *v22)(CClassicWindow *__hidden); // rax
  bool IsTrayWindow; // al
  void *v24; // r8
  unsigned __int64 v25; // rsi
  unsigned __int64 i; // rdi
  __int64 v27; // rbx
  CClassicWindow **v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  __int64 (__fastcall *v31)(_QWORD *, __int64 *, void *); // rax
  int v32; // eax
  _QWORD *v33; // rcx
  CClassicWindow *v34; // rbx
  PSRWLOCK v35; // rdi
  PVOID Ptr; // rsi
  unsigned int v37; // edi
  __int64 *v38; // rax
  __int64 v39; // rcx
  CClassicWindow *v40; // rcx
  PVOID v41; // rcx
  CClassicWindow *v42; // rcx
  _QWORD *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r12
  __int64 v46; // rsi
  CClassicWindow **v47; // r15
  __int64 v48; // rdi
  int v49; // ebx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rax
  __int64 v53; // rbx
  _QWORD *v54; // rcx
  CClassicWindow *v55; // rcx
  __int64 v57; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int64 v58; // [rsp+38h] [rbp-91h]
  CClassicWindow *v59; // [rsp+40h] [rbp-89h] BYREF
  int v60; // [rsp+48h] [rbp-81h]
  __int64 v61; // [rsp+50h] [rbp-79h] BYREF
  PVOID v62; // [rsp+58h] [rbp-71h] BYREF
  PVOID v63; // [rsp+60h] [rbp-69h]
  CClassicWindow *v64; // [rsp+68h] [rbp-61h]
  int v65; // [rsp+70h] [rbp-59h]
  _QWORD *v66; // [rsp+78h] [rbp-51h]
  CClassicWindow *v67; // [rsp+80h] [rbp-49h] BYREF
  CClassicWindow *v68; // [rsp+88h] [rbp-41h]
  CClassicWindow **v69; // [rsp+90h] [rbp-39h]
  __int64 v70; // [rsp+98h] [rbp-31h]
  __int64 v71; // [rsp+A0h] [rbp-29h]
  __int64 v72; // [rsp+A8h] [rbp-21h] BYREF
  int v73; // [rsp+B0h] [rbp-19h]
  __int64 v74; // [rsp+B8h] [rbp-11h]
  __int64 v75; // [rsp+C0h] [rbp-9h]
  __int64 v76; // [rsp+C8h] [rbp-1h]
  __int64 v77; // [rsp+D0h] [rbp+7h]
  __int64 *v78; // [rsp+D8h] [rbp+Fh]
  __int64 v79; // [rsp+E0h] [rbp+17h]
  __int64 v80; // [rsp+E8h] [rbp+1Fh]
  CClassicWindow *v81; // [rsp+130h] [rbp+67h] BYREF
  CClassicWindow **v82; // [rsp+138h] [rbp+6Fh]
  CClassicWindow *v83; // [rsp+148h] [rbp+7Fh] BYREF

  v82 = a2;
  v74 = -2LL;
  v4 = a2;
  v6 = 0LL;
  v81 = 0LL;
  v75 = a1[23];
  v76 = 0LL;
  v7 = 0LL;
  v58 = 0LL;
  v8 = 0LL;
  v9 = -2147319765;
  if ( a1[23] )
  {
    while ( 1 )
    {
      v77 = 0LL;
      v10 = *(_QWORD **)(a1[22] + 8 * v8);
      v66 = v10;
      if ( v10 )
        (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
      v83 = 0LL;
      v11 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CClassicWindow **))*v10;
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v83 = (CClassicWindow *)v10;
        (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
      }
      else if ( (int)v11(v10, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v83) < 0 )
      {
        goto LABEL_12;
      }
      v13 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v83 + 192LL);
      if ( v13 == CClassicWindow::IsEqualByHWND )
      {
        if ( v4 == *((CClassicWindow ***)v83 + 2) )
          goto LABEL_11;
      }
      else if ( v13(v83, (HWND)v4) )
      {
LABEL_11:
        v14 = 0;
        goto LABEL_13;
      }
LABEL_12:
      v14 = -1;
LABEL_13:
      v15 = (__int64 *)v83;
      if ( v83 )
      {
        v83 = 0LL;
        v16 = *(void (__fastcall **)(__int64 *))(*v15 + 16);
        if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)((char *)v15 + 12),
                  v12) )
          {
            v78 = v15;
            v17 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v15 + 216);
            if ( v17 == CClassicWindow::`scalar deleting destructor' )
            {
              *v15 = (__int64)&CClassicWindow::`vftable';
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v15 + 10);
              Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v15 + 8);
              v18 = (void *)v15[5];
              if ( v18 )
              {
                CoTaskMemFree(v18);
                v15[5] = 0LL;
              }
              v15[6] = 0LL;
              v15[7] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15 + 3);
              *((_DWORD *)v15 + 3) = -1073741823;
              operator delete(v15);
            }
            else
            {
              v17((CClassicWindow *)v15, 1u);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          v16(v15);
        }
      }
      v66 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
      if ( !v14 )
      {
        v7 = v8;
        v58 = v8;
        v9 = 0;
        break;
      }
      ++v8;
      v4 = v82;
      if ( v8 >= a1[23] )
      {
        v7 = v58;
        v9 = -2147319765;
        break;
      }
    }
  }
  if ( v9 < 0
    || (v19 = *(int (__fastcall ****)(_QWORD, GUID *, CClassicWindow **))(a1[22] + 8 * v7),
        (**v19)(v19, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v81) < 0) )
  {
    v20 = 0;
    if ( a3 == 1 )
    {
      v79 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      if ( a1[28] )
      {
        v47 = v82;
        while ( 1 )
        {
          v80 = 0LL;
          v48 = *(_QWORD *)(a1[27] + 8 * v46);
          v71 = v48;
          if ( v48 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
          v57 = 0LL;
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v48)(
                 v48,
                 &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                 &v57) >= 0
            && (*(unsigned __int8 (__fastcall **)(__int64, CClassicWindow **))(*(_QWORD *)v57 + 192LL))(v57, v47) )
          {
            v49 = 0;
          }
          else
          {
            v49 = -1;
          }
          v50 = v57;
          if ( v57 )
          {
            v57 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
          }
          v71 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
          if ( !v49 )
            break;
          if ( (unsigned __int64)++v46 >= a1[28] )
            goto LABEL_87;
        }
        v45 = v46;
        v51 = 0;
      }
      else
      {
LABEL_87:
        v51 = -2147319765;
      }
      if ( v51 < 0 )
      {
        v20 = 0;
      }
      else
      {
        v20 = 1;
        v52 = a1[27];
        v53 = *(_QWORD *)(v52 + 8 * v45);
        if ( v53 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v53 + 8LL))(*(_QWORD *)(v52 + 8 * v45));
        v72 = v53;
        if ( v53 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
        v73 = 0;
        CIAMGlobals::QueueViewManagementTask<_lambda_01ecc1ce60960621f93f7968cdbd2e3b_>(v6, &v72);
        if ( v53 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        v54 = a1 + 26;
        if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1[26] + 16LL) == CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication )
          CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication(v54, v45);
        else
          (*(void (__fastcall **)(_QWORD *, __int64))(a1[26] + 16LL))(v54, v45);
      }
    }
  }
  else
  {
    v20 = 1;
    v21 = v81;
    v22 = *(bool (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)v81 + 136LL);
    if ( v22 == CClassicWindow::IsTrayWindow )
    {
      IsTrayWindow = CClassicWindow::IsTrayWindow(v81);
    }
    else
    {
      IsTrayWindow = v22(v81);
      v21 = v81;
    }
    if ( IsTrayWindow )
    {
      v67 = v21;
      v69 = &v67;
      v68 = v21;
      v25 = a1[23];
      for ( i = 0LL; i < v25; ++i )
      {
        v27 = *(_QWORD *)(a1[22] + 8 * i);
        v70 = v27;
        if ( v27 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
        v28 = (CClassicWindow **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 96LL))(v27);
        if ( *v28 == v68 )
        {
          v29 = (_QWORD *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)*v69 + 96LL))(*v69);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 104LL))(v27, *v29);
        }
        v70 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      v7 = v58;
    }
    if ( a3
      || ((v30 = a1 + 26,
           v31 = *(__int64 (__fastcall **)(_QWORD *, __int64 *, void *))(a1[26] + 8LL),
           v31 != CClassicWindowActivationBasedCollection::PositionNewCreatedApp)
        ? (v32 = ((__int64 (__fastcall *)(_QWORD *, CClassicWindow **))v31)(v30, &v81))
        : (v32 = CClassicWindowActivationBasedCollection::PositionNewCreatedApp(v30, (__int64 *)&v81, v24)),
          v32 < 0) )
    {
      v43 = a1 + 21;
      if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1[21] + 16LL) == CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication )
        CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication(v43, v7);
      else
        (*(void (__fastcall **)(_QWORD *, unsigned __int64))(a1[21] + 16LL))(v43, v7);
      CClassicWindowManager::RemoveApplicationView(v44, (__int64)v81, 0);
    }
    else
    {
      v33 = a1 + 21;
      if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1[21] + 16LL) == CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication )
        CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::RemoveApplication(v33, v7);
      else
        (*(void (__fastcall **)(_QWORD *, unsigned __int64))(a1[21] + 16LL))(v33, v7);
      v34 = v81;
      if ( v81 )
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v81 + 8LL))(v81);
      v82 = &v59;
      v59 = v34;
      if ( v34 )
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v34 + 8LL))(v34);
      v60 = 1;
      v35 = CApplicationManagerUtility::g_pIAMGlobals;
      Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
      v62 = Ptr;
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
        v63 = Ptr;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
        v64 = v59;
        if ( v59 )
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v59 + 8LL))(v59);
        v65 = v60;
        v37 = (unsigned int)v35[13].Ptr;
        v38 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_94e78e0ab61cd36278875a1a9164841b_>(&v61);
        Windows::Internal::ComTaskPool::RunTask(3u, 2u, v37, 0, *v38, 0LL);
        v39 = v61;
        if ( v61 )
        {
          v61 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
        }
        v40 = v64;
        if ( v64 )
        {
          v64 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v40 + 16LL))(v40);
        }
        v41 = v63;
        if ( v63 )
        {
          v63 = 0LL;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v41 + 16LL))(v41);
        }
        v62 = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        v42 = v59;
        if ( v59 )
        {
          v59 = 0LL;
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v42 + 16LL))(v42);
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
        Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v59);
      }
      if ( v34 )
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v34 + 16LL))(v34);
    }
  }
  v55 = v81;
  if ( v81 )
  {
    v81 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v55 + 16LL))(v55);
  }
  return v20;
}
