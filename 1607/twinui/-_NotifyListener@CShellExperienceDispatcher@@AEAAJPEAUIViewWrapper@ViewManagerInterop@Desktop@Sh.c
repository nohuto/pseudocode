/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@567@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180118670
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18003F1F4 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801174CC (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117C18 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180117D20 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x1801181D0 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801182B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180118480 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801A8968 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Des.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??$WrapWithTask@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@Z @ 0x1800BC91C (--$WrapWithTask@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180271ACC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180275BD0 (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(__int64 a1, HSTRING *a2, int a3, HSTRING a4, __int64 a5)
{
  HSTRING v5; // r14
  __int64 v7; // r13
  int (*v8)(ViewWrapperBase *__hidden, HSTRING *); // rax
  HRESULT v9; // eax
  int Error; // edi
  __int64 v11; // r12
  HSTRING *v12; // rbx
  HSTRING *v13; // rsi
  ViewWrapperBase *v14; // rcx
  int (*v15)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *); // rax
  __int64 (__fastcall *v16)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int v17; // edi
  __int64 (__fastcall *v18)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int v19; // eax
  bool v20; // al
  HRESULT v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  HRESULT v25; // eax
  HRESULT v26; // eax
  __int64 v27; // rax
  char *v28; // rbx
  __int64 v29; // rcx
  LPUNKNOWN v30; // rcx
  __int64 v31; // rcx
  HRESULT v32; // eax
  __int64 v33; // rdi
  __int64 v34; // rcx
  volatile int *v35; // rdx
  signed __int64 v36; // rax
  unsigned int v37; // ecx
  signed __int64 v38; // rtt
  __int64 v39; // r14
  unsigned int v40; // edi
  __int64 v41; // rbx
  unsigned int v42; // edx
  Windows::Internal::ComTaskPool::TaskData *v43; // rsi
  Windows::Internal::ComTaskPool::TaskData *v44; // rcx
  Windows::Internal::ComTaskPool::TaskData *v45; // rbx
  _QWORD *v46; // rax
  HANDLE *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  char *v54; // [rsp+40h] [rbp-91h] BYREF
  HSTRING newString; // [rsp+48h] [rbp-89h] BYREF
  HSTRING string; // [rsp+50h] [rbp-81h] BYREF
  int v57; // [rsp+58h] [rbp-79h] BYREF
  int v58; // [rsp+5Ch] [rbp-75h] BYREF
  INT32 result; // [rsp+60h] [rbp-71h] BYREF
  INT32 v60; // [rsp+64h] [rbp-6Dh] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-69h]
  LPUNKNOWN ppunkMarshal; // [rsp+70h] [rbp-61h] BYREF
  char *v63; // [rsp+78h] [rbp-59h] BYREF
  __int64 v64; // [rsp+80h] [rbp-51h]
  char *v65; // [rsp+88h] [rbp-49h] BYREF
  __int64 v66; // [rsp+90h] [rbp-41h]
  __int64 v67; // [rsp+98h] [rbp-39h]
  __int64 v68; // [rsp+A0h] [rbp-31h]
  __int64 v69; // [rsp+A8h] [rbp-29h]
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp-21h] BYREF
  HANDLE *v71; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-11h] BYREF
  Windows::Internal::ComTaskPool::TaskData *v73[2]; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v74; // [rsp+D8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]
  bool v77; // [rsp+138h] [rbp+67h] BYREF
  int v78; // [rsp+140h] [rbp+6Fh]
  HSTRING v79; // [rsp+148h] [rbp+77h]

  v79 = a4;
  v78 = a3;
  v74 = -2LL;
  v5 = a4;
  v7 = a1;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = (int (*)(ViewWrapperBase *__hidden, HSTRING *))*((_QWORD *)*a2 + 7);
  if ( v8 == ViewWrapperBase::get_AppUserModelId )
  {
    v9 = WindowsDuplicateString(a2[14], &string);
    Error = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37C,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
        (const char *)(unsigned int)v9);
  }
  else
  {
    Error = ((__int64 (__fastcall *)(HSTRING *, HSTRING *))v8)(a2, &string);
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24C,
      (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)Error);
    goto LABEL_135;
  }
  v11 = 0LL;
  v64 = 0LL;
  v66 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(v7 + 264), &SRWLock);
  v12 = *(HSTRING **)(v7 + 208);
  v13 = *(HSTRING **)(v7 + 200);
  if ( v13 == v12 )
    goto LABEL_30;
  do
  {
    v14 = (ViewWrapperBase *)*v13;
    v15 = *(int (**)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *))(*(_QWORD *)*v13 + 72LL);
    if ( v15 == ViewWrapperBase::IsEqual )
    {
      v16 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v14 + 48LL);
      if ( v16 == ViewWrapperBase::get_ViewInstanceId )
      {
        v58 = *((_DWORD *)v14 + 27);
        v17 = 0;
        if ( !v58 )
          v17 = -2147023728;
      }
      else
      {
        v17 = v16(v14, (unsigned int *)&v58);
      }
      if ( v17 >= 0 )
      {
        v18 = (__int64 (__fastcall *)(ViewWrapperBase *__hidden, unsigned int *))*((_QWORD *)*a2 + 6);
        if ( v18 == ViewWrapperBase::get_ViewInstanceId )
        {
          v19 = *((_DWORD *)a2 + 27);
          v57 = v19;
          v17 = 0;
          if ( !v19 )
            v17 = -2147023728;
        }
        else
        {
          v17 = v18((ViewWrapperBase *)a2, (unsigned int *)&v57);
          v19 = v57;
        }
        if ( v17 >= 0 )
        {
          v20 = v58 == v19;
          v77 = v20;
          goto LABEL_27;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38D,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
          (const char *)(unsigned int)v17);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38A,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(ViewWrapperBase *, HSTRING *, bool *))v15)(v14, a2, &v77);
    }
    if ( v17 < 0 )
      goto LABEL_28;
    v20 = v77;
LABEL_27:
    if ( v20 )
      break;
LABEL_28:
    v13 += 3;
  }
  while ( v13 != v12 );
  v11 = v64;
  v7 = a1;
  v5 = v79;
LABEL_30:
  if ( v13 != *(HSTRING **)(v7 + 208) )
  {
    if ( !v13[1] )
    {
      Error = 0;
      goto LABEL_36;
    }
    WindowsDeleteString(0LL);
    newString = 0LL;
    v21 = WindowsDuplicateString(v13[1], &newString);
    Error = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25D,
        (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v21);
      WindowsDeleteString(newString);
      newString = 0LL;
      goto LABEL_36;
    }
    v22 = *(_QWORD *)(v7 + 184);
    v23 = *(_QWORD *)(v7 + 176);
    if ( v23 != v22 )
    {
      do
      {
        v24 = *(_QWORD *)(v23 + 8);
        result = 0;
        v25 = WindowsCompareStringOrdinal(*(HSTRING *)(v24 + 8), string, &result);
        if ( v25 < 0 )
        {
          RaiseException(v25, 1u, 0, 0LL);
          __debugbreak();
        }
        if ( !result )
        {
          v60 = 0;
          v26 = WindowsCompareStringOrdinal(*(HSTRING *)v23, newString, &v60);
          if ( v26 < 0 )
          {
            RaiseException(v26, 1u, 0, 0LL);
            __debugbreak();
          }
          if ( !v60 )
            break;
        }
        v23 += 40LL;
      }
      while ( v23 != v22 );
      v5 = v79;
    }
    if ( v23 != *(_QWORD *)(v7 + 184) )
    {
      v27 = *(_QWORD *)(v23 + 16);
      if ( v27 )
      {
        v11 = *(_QWORD *)(v23 + 16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v11);
        v66 = v11;
      }
    }
    WindowsDeleteString(newString);
    newString = 0LL;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    if ( v11 )
    {
      v54 = 0LL;
      v63 = 0LL;
      v28 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
      v65 = v28;
      if ( !v28 )
      {
        Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v65);
        Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v63);
        Error = -2147024882;
LABEL_70:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x271,
          (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          (const char *)(unsigned int)Error);
LABEL_127:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
        goto LABEL_133;
      }
      *((_QWORD *)v28 + 1) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
      *((_QWORD *)v28 + 3) = 0LL;
      ppunkMarshal = 0LL;
      if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
      {
        v29 = *((_QWORD *)v28 + 3);
        if ( v29 )
        {
          *((_QWORD *)v28 + 3) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
          ppunkMarshal,
          &GUID_00000003_0000_0000_c000_000000000046,
          v28 + 24);
      }
      v30 = ppunkMarshal;
      if ( ppunkMarshal )
      {
        ppunkMarshal = 0LL;
        ((void (__fastcall *)(LPUNKNOWN))v30->Release)(v30);
      }
      *((_QWORD *)v28 + 7) = 1LL;
      *(_QWORD *)v28 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IInspectable'};
      *((_QWORD *)v28 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>>>,1,1>'};
      *((_QWORD *)v28 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
      *((_QWORD *)v28 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>,1,0>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v28 = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
      *((_QWORD *)v28 + 1) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>>>,1,1>'};
      *((_QWORD *)v28 + 4) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
      *((_QWORD *)v28 + 5) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>,1,0>'};
      *((_QWORD *)v28 + 8) = 0LL;
      *((_QWORD *)v28 + 9) = 0LL;
      *((_QWORD *)v28 + 10) = 0LL;
      v63 = v28;
      v65 = 0LL;
      if ( *((HSTRING **)v28 + 8) != a2 )
      {
        (*((void (__fastcall **)(HSTRING *))*a2 + 1))(a2);
        v31 = *((_QWORD *)v28 + 8);
        *((_QWORD *)v28 + 8) = a2;
        if ( v31 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      *((_DWORD *)v28 + 22) = v78;
      if ( !v5 || v5 != *((HSTRING *)v28 + 10) )
      {
        WindowsDeleteString(*((HSTRING *)v28 + 10));
        *((_QWORD *)v28 + 10) = 0LL;
        v32 = WindowsDuplicateString(v5, (HSTRING *)v28 + 10);
        Error = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
            (const char *)(unsigned int)v32);
          Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v65);
          Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v63);
          goto LABEL_70;
        }
      }
      v33 = a5;
      if ( *((_QWORD *)v28 + 9) != a5 )
      {
        if ( a5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
        v34 = *((_QWORD *)v28 + 9);
        *((_QWORD *)v28 + 9) = v33;
        if ( v34 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v54 = v28 + 40;
      (*(void (__fastcall **)(char *))(*((_QWORD *)v28 + 5) + 8LL))(v28 + 40);
      v36 = *((_QWORD *)v28 + 7);
      while ( v36 >= 0 )
      {
        if ( (_DWORD)v36 == 0x7FFFFFFF )
          goto LABEL_85;
        v37 = v36 - 1;
        v38 = v36;
        v36 = _InterlockedCompareExchange64((volatile signed __int64 *)v28 + 7, v36 - 1, v36);
        if ( v38 == v36 )
          goto LABEL_82;
      }
      v37 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v36 + 16), v35);
LABEL_82:
      if ( !v37 )
      {
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v63 + 48LL))(v63, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
LABEL_85:
      v39 = v7 + 128;
      v64 = v7 + 128;
      if ( v7 != -128 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v7 + 128);
      v67 = (__int64)v54;
      if ( v54 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v54 + 8LL))(v54);
      v11 = v66;
      v68 = v66;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 8LL))(v66);
      v69 = v7 + 128;
      if ( v7 != -128 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v7 + 128);
      v40 = *(_DWORD *)(v7 + 272);
      v41 = *Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>(&v72);
      if ( v41 )
      {
        hObject = 0LL;
        v71 = 0LL;
        *(_OWORD *)v73 = 0LL;
        AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                  (__int64)hObject,
                  0,
                  2u,
                  v40,
                  v41,
                  v73,
                  (struct Windows::Internal::ComTaskPool::CThread **)&v71);
        ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        v43 = v73[0];
        v44 = v73[0];
        v45 = v73[1];
        if ( v73[0] )
        {
          v43 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v73[0] + 3);
          *((_QWORD *)v73[0] + 3) = 0LL;
          if ( v45 == v44 )
            v45 = 0LL;
        }
        while ( v44 )
        {
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v44, v42);
          v44 = v43;
          if ( v43 )
          {
            v46 = (_QWORD *)((char *)v43 + 24);
            v43 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v43 + 3);
            *v46 = 0LL;
            if ( v45 == v44 )
              v45 = 0LL;
          }
        }
        v47 = v71;
        if ( Error >= 0 && v71 )
        {
          Error = 0;
          if ( WaitForSingleObject(v71[7], 0xFFFFFFFF) == -1 )
            Error = ResultFromKnownLastError();
          if ( (*((_BYTE *)v47 + 132) & 2) == 0 )
          {
            CloseHandle(v47[7]);
            v47[7] = 0LL;
          }
          if ( Error >= 0 )
            Error = *((_DWORD *)v47 + 12);
        }
        if ( hObject )
        {
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( !Windows::Internal::ComTaskPool::s_hEventCache )
          {
            Windows::Internal::ComTaskPool::s_hEventCache = hObject;
            hObject = 0LL;
          }
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( hObject )
            CloseHandle(hObject);
        }
        if ( v47 )
          (*((void (__fastcall **)(HANDLE *))*v47 + 2))(v47);
      }
      else
      {
        Error = -2147024882;
      }
      v48 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      }
      v49 = v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      v50 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v51 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      if ( Error < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27B,
          (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          (const char *)(unsigned int)Error);
        if ( v7 != -128 )
        {
          v64 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v7 + 128);
        }
        goto LABEL_127;
      }
      if ( v7 != -128 )
      {
        v64 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v7 + 128);
      }
      v52 = (__int64)v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
    }
    Error = 0;
    goto LABEL_133;
  }
  Error = -2147319765;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x256,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)0x8002802BLL);
LABEL_36:
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_133:
  if ( v11 )
  {
    v66 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_135:
  WindowsDeleteString(string);
  return (unsigned int)Error;
}
