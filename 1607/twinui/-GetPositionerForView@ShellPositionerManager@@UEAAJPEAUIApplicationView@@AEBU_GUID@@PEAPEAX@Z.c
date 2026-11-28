/*
 * XREFs of ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8160
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ @ 0x18003F090 (--1-$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetMonitorManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@XZ @ 0x1800CC878 (-GetMonitorManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIImmersiveMonitorManager@@.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E7094 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180500A74 (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ShellPositionerManager::GetPositionerForView(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall *v8)(CWin32ApplicationView *, struct IImmersiveMonitor **); // rax
  volatile int *v9; // rbx
  HRESULT v10; // ebx
  _QWORD **v11; // rcx
  HWND (__fastcall *v12)(CClassicWindowExternal *__hidden); // rax
  HWND v13; // rcx
  int (__fastcall *v14)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // rax
  HMONITOR v15; // rdi
  IUnknown *v16; // rcx
  volatile int *v17; // rdx
  IUnknown *v18; // r10
  unsigned int (__fastcall *Release)(__int64, volatile int *); // rax
  __int64 v20; // r10
  void *v21; // rdx
  volatile int *v22; // rcx
  HRESULT Monitor; // eax
  IUnknown *v24; // rdi
  struct IApplicationView *v25; // rdx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const struct _GUID *v28; // rdx
  int Instance; // eax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  IUnknown *v33; // rcx
  __int64 v34; // rsi
  HRESULT v35; // eax
  __int64 (__fastcall *v36)(void *, _QWORD, const struct _GUID *, void **); // rax
  int v37; // eax
  void *v38; // rcx
  void *v39; // rcx
  void **p_ppvOut; // [rsp+20h] [rbp-40h]
  int v42; // [rsp+20h] [rbp-40h]
  void *v43; // [rsp+30h] [rbp-30h] BYREF
  volatile int *v44[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 pData; // [rsp+48h] [rbp-18h] BYREF
  int v46; // [rsp+50h] [rbp-10h]
  HMONITOR v47; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  IUnknown *punk; // [rsp+A8h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+B8h] [rbp+58h] BYREF

  v44[1] = (volatile int *)-2LL;
  *a4 = 0LL;
  ppvOut = 0LL;
  v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 56LL);
  if ( v8 != CWin32ApplicationView::GetMonitor )
  {
    if ( v8 == CWinRTApplicationView::GetMonitor )
      Monitor = CWinRTApplicationView::GetMonitor(a2, (struct IImmersiveMonitor **)&ppvOut);
    else
      Monitor = v8(a2, (struct IImmersiveMonitor **)&ppvOut);
    v10 = Monitor;
    goto LABEL_37;
  }
  ppvOut = 0LL;
  ApplicationViewManagement::CGlobals::GetMonitorManager(v44);
  v9 = v44[0];
  if ( !v44[0] )
  {
    v10 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)0x80070490LL,
      (int)p_ppvOut);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v44);
    goto LABEL_37;
  }
  v11 = (_QWORD **)*((_QWORD *)a2 + 21);
  v12 = (HWND (__fastcall *)(CClassicWindowExternal *__hidden))(*v11)[3];
  if ( v12 == CClassicWindowExternal::GetWindow )
    v12 = *(HWND (__fastcall **)(CClassicWindowExternal *__hidden))(*v11[6] + 24LL);
  v13 = (HWND)((__int64 (*)(void))v12)();
  v14 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 88LL);
  if ( v14 != CImmersiveMonitorManager::QueryServiceFromWindow )
  {
    p_ppvOut = &ppvOut;
    v21 = v13;
    goto LABEL_27;
  }
  ppvOut = 0LL;
  v15 = MonitorFromWindow(v13, 0);
  if ( !v15 )
  {
    v10 = -2147023728;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCC,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v10,
      (int)p_ppvOut);
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>(v44);
    goto LABEL_37;
  }
  v14 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 72LL);
  if ( (char *)v14 != (char *)CImmersiveMonitorManager::QueryService )
  {
    p_ppvOut = &ppvOut;
    v21 = v15;
LABEL_27:
    v10 = ((__int64 (__fastcall *)(volatile int *, void *, GUID *, GUID *))v14)(
            v9,
            v21,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
    goto LABEL_28;
  }
  ppvOut = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  punk = 0LL;
  if ( *((_BYTE *)v9 + 256) )
  {
    v16 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v16->Release)(v16);
    }
    punk = 0LL;
    pData = 0LL;
    v46 = 0;
    v47 = v15;
    DPA_EnumCallback(*((HDPA *)v9 + 15), CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
    if ( pData )
      v10 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(pData + 16))(
              *(_QWORD *)(pData + 16),
              &GUID_00000000_0000_0000_c000_000000000046,
              &punk);
    else
      v10 = -2147023728;
  }
  else
  {
    v10 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v10 >= 0 )
    v10 = IUnknown_QueryService(
            punk,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &ppvOut);
  v18 = punk;
  if ( !punk )
    goto LABEL_28;
  punk = 0LL;
  Release = (unsigned int (__fastcall *)(__int64, volatile int *))v18->Release;
  if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
           (Microsoft::WRL::Details *)((char *)&v18[15].__vftable + 4),
           v17) )
    {
      goto LABEL_28;
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v20 + 64) + 40LL))(v20 + 64, 1LL);
    if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      goto LABEL_28;
    Release = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                     + 16LL);
  }
  ((void (*)(void))Release)();
LABEL_28:
  if ( v10 < 0 )
    goto LABEL_29;
  v22 = v44[0];
  if ( v44[0] )
  {
    v44[0] = 0LL;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v10 = 0;
LABEL_37:
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v10,
      (int)p_ppvOut);
    goto LABEL_65;
  }
  v24 = 0LL;
  v44[0] = 0LL;
  punk = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, IUnknown **))(*(_QWORD *)a2 + 240LL))(a2, &punk) >= 0 )
    goto LABEL_50;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  punk = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v25);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      Instance = PositionerPriority_CreateInstance(PropW, v28, (void **)&punk);
      if ( Instance >= 0 )
        goto LABEL_46;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x368,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)Instance,
        (int)p_ppvOut);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  v31 = PositionerPriority_CreateInstance(*((_DWORD *)this + 10), v30, &punk);
  v10 = v31;
  if ( v31 < 0 )
  {
    v32 = 791LL;
    goto LABEL_48;
  }
LABEL_46:
  v31 = (*(__int64 (__fastcall **)(struct IApplicationView *, IUnknown *))(*(_QWORD *)a2 + 248LL))(a2, punk);
  v10 = v31;
  if ( v31 >= 0 )
  {
LABEL_50:
    v24 = punk;
    if ( punk )
    {
      ((void (__fastcall *)(IUnknown *))punk->AddRef)(punk);
      v24 = punk;
    }
    v44[0] = (volatile int *)v24;
    v33 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v33->Release)(v33);
    }
    goto LABEL_54;
  }
  v32 = 794LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)v31,
    (int)p_ppvOut);
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>(&punk);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x302,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v10,
      (int)p_ppvOut);
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>(v44);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v10,
      v42);
    goto LABEL_65;
  }
LABEL_54:
  v34 = ((int (__fastcall *)(IUnknown *))v24->__vftable[1].QueryInterface)(v24);
  v44[0] = 0LL;
  ((void (__fastcall *)(IUnknown *))v24->Release)(v24);
  v43 = 0LL;
  v35 = IUnknown_QueryService(
          (IUnknown *)ppvOut,
          &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
          &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
          &v43);
  v10 = v35;
  if ( v35 >= 0 )
  {
    v36 = *(__int64 (__fastcall **)(void *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v43 + 24LL);
    if ( (char *)v36 == (char *)PerMonitorShellPositionerManager::GetPositioner )
    {
      v37 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v43 + v34 + 2))(
              *((_QWORD *)v43 + v34 + 2),
              a3,
              a4);
      v10 = v37;
      if ( v37 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
          (const char *)(unsigned int)v37,
          (int)p_ppvOut);
    }
    else
    {
      v10 = v36(v43, (unsigned int)v34, a3, a4);
    }
    if ( v10 >= 0 )
      v10 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v10,
        (int)p_ppvOut);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v35,
      (int)p_ppvOut);
  }
  v38 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
  }
LABEL_65:
  v39 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  return (unsigned int)v10;
}
