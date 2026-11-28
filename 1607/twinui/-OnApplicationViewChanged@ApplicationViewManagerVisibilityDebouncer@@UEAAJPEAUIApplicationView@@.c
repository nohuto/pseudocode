/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008D280
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K0@Z @ 0x18001B720 (-_EnsureCapacity@-$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisib.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x18009050C (-begin@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x1800905C8 (-end@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA-AVIterator@1@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??_GCWin32ApplicationView@@UEAAPEAXI@Z @ 0x18009E0E0 (--_GCWin32ApplicationView@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ??$WrapWithTask@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@Z @ 0x1800BD694 (--$WrapWithTask@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ @ 0x1800D5DEC (--1-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18011B350 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ @ 0x18018367C (-InternalRelease@-$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18018A5AC (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1801AA66C (--0-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1801AA6E8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ClearCachedAppView@ApplicationViewManagerVisibilityDebouncer@@AEAAXPEAUIApplicationView@@@Z @ 0x18026EFE0 (-ClearCachedAppView@ApplicationViewManagerVisibilityDebouncer@@AEAAXPEAUIApplicationView@@@Z.c)
 *     ??0ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@AEBU01@@Z @ 0x180275110 (--0ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@AEBU01@@Z.c)
 *     ??1ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ @ 0x180275160 (--1ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K@Z @ 0x180275188 (-RemoveAt@-$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDe.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewCollection@@U?$InterfaceList@UIApplicationViewCollectionTestHook@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802BD890 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationViewVisibil_ea_1802BD890.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged(
        struct IObjectArray *a1,
        struct IUnknown *a2,
        int a3,
        struct IUnknown *a4)
{
  int v5; // r12d
  struct IObjectArray *v6; // rbx
  struct IObjectArray *v7; // r12
  struct IObjectArrayVtbl *v8; // rdi
  struct IObjectArrayVtbl *v9; // rbx
  __int64 v10; // rsi
  ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *v11; // r13
  __int64 v12; // rax
  ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *v13; // r15
  BOOL v14; // edi
  char v15; // bl
  struct IObjectArray *v16; // r14
  struct IUnknown *v17; // rdi
  void *v18; // r8
  ULONGLONG TickCount64; // r15
  struct IObjectArray *v20; // rsi
  int v21; // ebx
  struct IObjectArrayVtbl *lpVtbl; // rdx
  struct IUnknown **v23; // rax
  struct IUnknown **v24; // r14
  volatile int *v25; // rdx
  ULONGLONG v26; // r13
  struct IUnknown *v27; // rbx
  IUnknown_vtbl *v28; // rdi
  unsigned int v29; // r12d
  IUnknown_vtbl *v30; // rsi
  IUnknown_vtbl *v31; // r15
  __int64 (__fastcall *v32)(ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *, IUnknown_vtbl *, _QWORD, IUnknown_vtbl *); // rax
  int v33; // eax
  struct IUnknown *v34; // rbx
  IUnknown_vtbl *v35; // rcx
  IUnknown_vtbl *v36; // rcx
  __int64 *v37; // r12
  int v38; // r15d
  __int64 v39; // rcx
  __int64 v40; // rbx
  DWORD CurrentThreadId; // eax
  struct IObjectArrayVtbl *v42; // rcx
  void (*v43)(void); // rax
  void (*v44)(void); // rax
  void *(__fastcall *v45)(CWin32ApplicationView *__hidden, unsigned int); // rax
  int v47; // [rsp+28h] [rbp-99h]
  int v48; // [rsp+28h] [rbp-99h]
  int v49; // [rsp+28h] [rbp-99h]
  __int64 v50; // [rsp+38h] [rbp-89h] BYREF
  ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *v51; // [rsp+40h] [rbp-81h] BYREF
  struct IObjectArrayVtbl *v52; // [rsp+48h] [rbp-79h] BYREF
  struct IUnknown *v53; // [rsp+50h] [rbp-71h] BYREF
  int v54; // [rsp+58h] [rbp-69h] BYREF
  _QWORD v55[2]; // [rsp+60h] [rbp-61h] BYREF
  IUnknown_vtbl *v56; // [rsp+70h] [rbp-51h] BYREF
  __int64 v57; // [rsp+78h] [rbp-49h]
  IUnknown_vtbl *v58; // [rsp+80h] [rbp-41h] BYREF
  IUnknown_vtbl *v59; // [rsp+88h] [rbp-39h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp-31h] BYREF
  struct IUnknown **v61; // [rsp+98h] [rbp-29h]
  int v62; // [rsp+A0h] [rbp-21h] BYREF
  char v63[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-11h]
  _BYTE v65[16]; // [rsp+C0h] [rbp-1h] BYREF
  struct IUnknown **v66; // [rsp+D0h] [rbp+Fh] BYREF
  _QWORD v67[8]; // [rsp+D8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]
  struct IObjectArray *v69; // [rsp+128h] [rbp+67h] BYREF
  struct IUnknown *v70; // [rsp+130h] [rbp+6Fh]
  int v71; // [rsp+138h] [rbp+77h]

  v71 = a3;
  v70 = a2;
  v69 = a1;
  v67[1] = -2LL;
  v5 = a3;
  v6 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)&a1[12], (__int64)&SRWLock);
  if ( v5 )
    goto LABEL_17;
  v59 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v7 = v6 + 7;
  v8 = 0LL;
  v52 = 0LL;
  v9 = 0LL;
  if ( v7[1].lpVtbl )
  {
    v10 = 0LL;
    while ( 1 )
    {
      v61 = &v53;
      v11 = (ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::ApplicationViewManagerNotification(
                                                                                               (ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v53,
                                                                                               (const struct ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v56);
      v51 = v11;
      v12 = ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::ApplicationViewManagerNotification(
              (ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v62,
              (const struct ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)((char *)v7->lpVtbl + v10));
      v13 = (ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)v12;
      v50 = v12;
      v14 = *(_DWORD *)(v12 + 8) != 1 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)v12, v70);
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification(v13);
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification(v11);
      if ( !v14 )
        break;
      v9 = (struct IObjectArrayVtbl *)((char *)v9 + 1);
      v10 += 32LL;
      if ( v9 >= v7[1].lpVtbl )
      {
        v8 = v52;
        goto LABEL_12;
      }
    }
    v8 = v9;
    v15 = 1;
  }
  else
  {
LABEL_12:
    v15 = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v56);
  if ( !v15 )
  {
    v6 = v69;
    v5 = v71;
LABEL_17:
    v17 = v70;
    v53 = v70;
    if ( v70 )
      ((void (__fastcall *)(struct IUnknown *))v70->AddRef)(v70);
    v54 = v5;
    v55[0] = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IUnknown *))a4->AddRef)(a4);
    TickCount64 = GetTickCount64();
    v55[1] = TickCount64;
    v20 = v6 + 7;
    v21 = 0;
    lpVtbl = v20[1].lpVtbl;
    if ( lpVtbl != v20[3].lpVtbl
      || (v21 = CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::_EnsureCapacity(
                  (__int64)v20,
                  (unsigned __int64)&lpVtbl->QueryInterface + 1,
                  v18),
          v21 >= 0) )
    {
      v23 = (struct IUnknown **)((char *)v20->lpVtbl + 32 * (__int64)v20[1].lpVtbl++);
      if ( v23 )
      {
        *v23 = 0LL;
        if ( v23 != &v53 )
        {
          *v23 = v17;
          v17 = 0LL;
          v53 = 0LL;
        }
        *((_DWORD *)v23 + 2) = v5;
        v23[2] = 0LL;
        if ( v23 + 2 != v55 )
        {
          v23[2] = a4;
          a4 = 0LL;
          v55[0] = 0LL;
        }
        v23[3] = (struct IUnknown *)TickCount64;
      }
    }
    if ( a4 )
    {
      v55[0] = 0LL;
      ((void (__fastcall *)(struct IUnknown *))a4->Release)(a4);
    }
    if ( v17 )
    {
      v53 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v17->Release)(v17);
    }
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
        (const char *)(unsigned int)v21,
        v47);
      goto LABEL_92;
    }
    v16 = v69;
    goto LABEL_36;
  }
  CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::RemoveAt(
    v7,
    v8);
  v16 = v69;
  if ( !v8 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v69[20]);
LABEL_36:
  v24 = (struct IUnknown **)&v16[-1];
  v61 = v24;
  v69 = 0LL;
  AgileRegistrationList::GetCallbackArray((AgileRegistrationList *)(v24 + 14), &v69);
  while ( 1 )
  {
    if ( !v24[9] )
      goto LABEL_91;
    v26 = GetTickCount64();
    v27 = v24[8];
    v28 = v27->__vftable;
    v56 = v28;
    if ( v28 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v28->QueryInterface + 1))(v28);
    v29 = (unsigned int)v27[1].__vftable;
    LODWORD(v57) = v29;
    v30 = v27[2].__vftable;
    v58 = v30;
    if ( v30 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v30->QueryInterface + 1))(v30);
    v31 = v27[3].__vftable;
    v59 = v31;
    if ( v29 == 1 )
      break;
LABEL_45:
    ObjectArrayAdapter<IApplicationViewChangeListener>::ObjectArrayAdapter<IApplicationViewChangeListener>(v65, v69);
    ObjectArrayAdapter<IApplicationViewChangeListener>::begin(v65, &v62);
    ObjectArrayAdapter<IApplicationViewChangeListener>::end(v65, &v53);
    while ( v62 != (_DWORD)v53 || v64 != v55[0] )
    {
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*(&v62, &v51);
      v32 = *(__int64 (__fastcall **)(ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *, IUnknown_vtbl *, _QWORD, IUnknown_vtbl *))(*(_QWORD *)v51 + 24LL);
      if ( (char *)v32 == (char *)AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged )
        v33 = AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged(v51, v28, v29, v30);
      else
        v33 = v32(v51, v28, v29, v30);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x132,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
          (const char *)(unsigned int)v33,
          v47);
      Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v51);
      ++v62;
      ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject(&v62);
    }
    Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(v63);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v65);
    v24 = v61;
    if ( v61[9] )
    {
      v34 = v61[8];
      v35 = v34[2].__vftable;
      if ( v35 )
      {
        v34[2].__vftable = 0LL;
        (*((void (__fastcall **)(IUnknown_vtbl *))v35->QueryInterface + 2))(v35);
      }
      v36 = v34->__vftable;
      if ( v34->__vftable )
      {
        v34->__vftable = 0LL;
        (*((void (__fastcall **)(IUnknown_vtbl *))v36->QueryInterface + 2))(v36);
      }
      if ( v24[9] != (struct IUnknown *)1 )
        memmove(v24[8], &v24[8][4], 32LL * ((_QWORD)v24[9] - 1));
      v24[9] = (struct IUnknown *)((char *)v24[9] - 1);
    }
    if ( v30 )
    {
      v58 = 0LL;
      (*((void (__fastcall **)(IUnknown_vtbl *))v30->QueryInterface + 2))(v30);
    }
    if ( v28 )
    {
      v56 = 0LL;
      (*((void (__fastcall **)(IUnknown_vtbl *))v28->QueryInterface + 2))(v28);
    }
  }
  if ( v26 >= (unsigned __int64)&v31[2].QueryInterface + 2 )
  {
    ApplicationViewManagerVisibilityDebouncer::ClearCachedAppView(
      (ApplicationViewManagerVisibilityDebouncer *)v24,
      (struct IApplicationView *)v28);
    goto LABEL_45;
  }
  v37 = (__int64 *)(v24 + 21);
  if ( !v24[21] )
  {
    v38 = (_DWORD)v31 - v26;
    v50 = (__int64)v24;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollection,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollectionTestHook,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v24);
    v66 = v24;
    v67[0] = v24;
    if ( v24 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollection,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollectionTestHook,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v24);
    v39 = *v37;
    if ( *v37 )
    {
      *v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>(&v52, &v66);
    CurrentThreadId = GetCurrentThreadId();
    v21 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, v38 + 50, v40, v24 + 21);
    v42 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      v43 = (void (*)(void))*((_QWORD *)v42->QueryInterface + 2);
      if ( (char *)v43 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v42,
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v43();
    }
    Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(v67);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
        (const char *)(unsigned int)v21,
        v48);
      Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v50);
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification((ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v56);
      ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(&v69);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
        (const char *)(unsigned int)v21,
        v49);
      goto LABEL_92;
    }
    Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v50);
  }
  if ( v30 )
  {
    v58 = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v30->QueryInterface + 2))(v30);
  }
  if ( v28 )
  {
    v56 = 0LL;
    v44 = (void (*)(void))*((_QWORD *)v28->QueryInterface + 2);
    if ( (char *)v44 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( (char *)v44 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
        goto LABEL_91;
      }
      goto LABEL_90;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
            (Microsoft::WRL::Details *)((char *)&v28[6].Release + 4),
            v25) )
    {
      v45 = (void *(__fastcall *)(CWin32ApplicationView *__hidden, unsigned int))*((_QWORD *)v28->QueryInterface + 51);
      if ( v45 == CWin32ApplicationView::`scalar deleting destructor' )
        CWin32ApplicationView::`scalar deleting destructor'((CWin32ApplicationView *)v28, 1u);
      else
        v45((CWin32ApplicationView *)v28, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v44 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_90:
        v44();
      }
    }
  }
LABEL_91:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v69);
  v21 = 0;
LABEL_92:
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    SRWLock = 0LL;
  }
  return (unsigned int)v21;
}
