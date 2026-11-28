/*
 * XREFs of ?SetCloak@CClassicWindowManager@@UEAAJPEAUHWND__@@HW4_SET_CLOAK_OPTIONS@@@Z @ 0x1800EDD60
 * Callers:
 *     ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x18009D8D0 (-v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     IsDwmSetWindowAttributePresent @ 0x1801D79E4 (IsDwmSetWindowAttributePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CClassicWindowManager::SetCloak(__int64 a1, HWND a2, int a3, char a4)
{
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r15
  _QWORD *v10; // rdi
  __int64 (__fastcall *v11)(_QWORD *, GUID *, CClassicWindow **); // rax
  volatile int *v12; // rdx
  bool (__fastcall *v13)(CClassicWindow *__hidden, HWND); // rax
  __int64 *v14; // rbx
  void (__fastcall *v15)(__int64 *); // rax
  void *(__fastcall *v16)(CClassicWindow *__hidden, unsigned int); // rax
  void *v17; // rcx
  bool v18; // bl
  HRESULT v19; // ebx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  BOOL v21; // ebx
  RTL_SRWLOCK **Ptr; // rdi
  __int64 (__fastcall *v23)(__int64, HWND, int); // rax
  _DWORD *v24; // rcx
  __int64 v25; // r10
  RTL_SRWLOCK *v26; // rdi
  volatile int *v27; // rdx
  __int64 v28; // rcx
  CClassicWindow *v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h]
  BOOL fPending; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v34; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v35; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD WindowThreadProcessId; // [rsp+50h] [rbp-B0h] BYREF
  DWORD dwProcessId; // [rsp+54h] [rbp-ACh] BYREF
  BOOL pvAttribute; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID Context; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v40; // [rsp+68h] [rbp-98h] BYREF
  RTL_SRWLOCK *v41; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  HWND v44; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int64 *v49; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *UserData; // [rsp+C0h] [rbp-40h] BYREF
  int v51; // [rsp+C8h] [rbp-38h]
  int v52; // [rsp+CCh] [rbp-34h]
  void *v53; // [rsp+D0h] [rbp-30h]
  int v54; // [rsp+D8h] [rbp-28h]
  int v55; // [rsp+DCh] [rbp-24h]
  BOOL *v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+E8h] [rbp-18h]
  HWND *v58; // [rsp+F0h] [rbp-10h]
  __int64 v59; // [rsp+F8h] [rbp-8h]
  DWORD *p_WindowThreadProcessId; // [rsp+100h] [rbp+0h]
  __int64 v61; // [rsp+108h] [rbp+8h]
  DWORD *p_dwProcessId; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]

  v46 = -2LL;
  v32 = a3;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = 0;
  v31 = 0LL;
  if ( (a4 & 1) == 0 )
    goto LABEL_31;
  v31 = 0LL;
  v47 = 0LL;
  v8 = 0LL;
  v43 = 0LL;
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 104) )
  {
LABEL_28:
    v19 = -2147319765;
    goto LABEL_29;
  }
  while ( 1 )
  {
    v48 = 0LL;
    v10 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * v9);
    v42 = v10;
    if ( v10 )
      (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
    v30 = 0LL;
    v11 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CClassicWindow **))*v10;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v30 = (CClassicWindow *)v10;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
    }
    else if ( (int)v11(v10, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v30) < 0 )
    {
      goto LABEL_12;
    }
    v13 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v30 + 192LL);
    if ( v13 == CClassicWindow::IsEqualByHWND )
    {
      if ( a2 == *((HWND *)v30 + 2) )
        goto LABEL_13;
    }
    else if ( v13(v30, a2) )
    {
      goto LABEL_13;
    }
LABEL_12:
    v7 = -1;
LABEL_13:
    v14 = (__int64 *)v30;
    if ( v30 )
    {
      v30 = 0LL;
      v15 = *(void (__fastcall **)(__int64 *))(*v14 + 16);
      if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v14 + 12), v12) )
        {
          v49 = v14;
          v16 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v14 + 216);
          if ( v16 == CClassicWindow::`scalar deleting destructor' )
          {
            *v14 = (__int64)&CClassicWindow::`vftable';
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v14 + 10);
            Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v14 + 8);
            v17 = (void *)v14[5];
            if ( v17 )
            {
              CoTaskMemFree(v17);
              v14[5] = 0LL;
            }
            v14[6] = 0LL;
            v14[7] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14 + 3);
            *((_DWORD *)v14 + 3) = -1073741823;
            operator delete(v14);
          }
          else
          {
            v16((CClassicWindow *)v14, 1u);
          }
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        v15(v14);
      }
    }
    v18 = v7 == 0;
    v7 = 0;
    v42 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    if ( v18 )
      break;
    if ( (unsigned __int64)++v9 >= *(_QWORD *)(a1 + 104) )
    {
      v8 = v43;
      goto LABEL_28;
    }
  }
  v8 = v9;
  v19 = 0;
LABEL_29:
  if ( v19 >= 0 )
  {
    v20 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 96) + 8 * v8);
    v19 = (**v20)(v20, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v31);
    if ( v19 >= 0 )
    {
LABEL_31:
      v21 = v32 != 0;
      Ptr = (RTL_SRWLOCK **)CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
      v23 = (__int64 (__fastcall *)(__int64, HWND, int))(*Ptr)[3].Ptr;
      if ( v23 == CPrivilegedPresentationOperations::SetShellCloak )
      {
        if ( (unsigned __int8)IsDwmSetWindowAttributePresent() )
        {
          if ( (`PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
          {
            `PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
            atexit(`PrivilegedOperationsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
          }
          InitOnceBeginInitialize(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
          if ( fPending )
          {
            Context = &qword_180787D08;
            qword_180787D08 = &PrivilegedOperationsTraceLogging::`vftable';
            qword_180787D20 = (__int64)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
            wil::TraceLoggingProvider::Register(
              (wil::TraceLoggingProvider *)&qword_180787D08,
              (const struct _TlgProvider_t *const)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
            InitOnceComplete(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &qword_180787D08);
          }
          v24 = (_DWORD *)*((_QWORD *)Context + 1);
          if ( v24 && *v24 )
          {
            WindowThreadProcessId = GetWindowThreadProcessId(a2, &dwProcessId);
            if ( (`PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
            {
              `PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
              atexit(`PrivilegedOperationsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
            }
            InitOnceBeginInitialize(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &v34, &v40);
            if ( v34 )
            {
              v40 = &qword_180787D08;
              qword_180787D08 = &PrivilegedOperationsTraceLogging::`vftable';
              qword_180787D20 = (__int64)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
              wil::TraceLoggingProvider::Register(
                (wil::TraceLoggingProvider *)&qword_180787D08,
                (const struct _TlgProvider_t *const)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
              InitOnceComplete(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &qword_180787D08);
            }
            v25 = *((_QWORD *)v40 + 1);
            if ( *(_DWORD *)v25 > 5u )
            {
              v35 = v21;
              v56 = &v35;
              v57 = 4LL;
              v44 = a2;
              v58 = &v44;
              v59 = 8LL;
              p_WindowThreadProcessId = &WindowThreadProcessId;
              v61 = 4LL;
              p_dwProcessId = &dwProcessId;
              v63 = 4LL;
              *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069683D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
              *(_DWORD *)&EventDescriptor.Level = 5;
              EventDescriptor.Keyword = 0LL;
              UserData = *(unsigned __int16 **)(v25 + 8);
              v51 = *UserData;
              v52 = 2;
              v53 = &unk_180696848;
              v54 = 54;
              v55 = 1;
              EventWriteTransfer(
                *(_QWORD *)(v25 + 32),
                &EventDescriptor,
                0LL,
                0LL,
                6u,
                (PEVENT_DATA_DESCRIPTOR)&UserData);
            }
          }
          IamAccess::TakeIamAccess(Ptr[5], &v41);
          pvAttribute = v21;
          v19 = DwmSetWindowAttribute(a2, 0xDu, &pvAttribute, 4u);
          v26 = v41;
          EnableIAMAccess(v41[4].Ptr, 0LL);
          ReleaseSRWLockExclusive(v26 + 5);
          v41 = 0LL;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)((char *)&v26[3].Ptr + 4),
                  v27) )
          {
            (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v26->Ptr + 9))(v26, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          v19 = 0;
        }
      }
      else
      {
        v19 = v23((__int64)CApplicationManagerUtility::g_pIAMGlobals[15].Ptr, a2, v32 != 0);
      }
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v28 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return (unsigned int)v19;
}
