/*
 * XREFs of ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ @ 0x18009E1C4
 * Callers:
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z @ 0x180089FA0 (-AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIAppli.c)
 * Callees:
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009DD90 (-GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z @ 0x18009DE48 (-InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z.c)
 *     ??$ReadPersistedData@UVirtualDesktopPersistedData@CApplicationViewBase@@@CPersistence@ApplicationViewManagement@@QEAAJPEBGPEAUVirtualDesktopPersistedData@CApplicationViewBase@@@Z @ 0x1800CBFCC (--$ReadPersistedData@UVirtualDesktopPersistedData@CApplicationViewBase@@@CPersistence@Applicatio.c)
 *     ?GetPrivilegedSizeConstraintsOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedSizeConstraintsOperations@@@WRL@Microsoft@@XZ @ 0x1800CC65C (-GetPrivilegedSizeConstraintsOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPriv.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800F309C (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VAppSizeConstraintsCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppSizeConstraintsCache@@@Z @ 0x180178EE8 (--$MakeAndInitialize@VAppSizeConstraintsCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppSizeConst.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VAppSizeConstraintsCache@@@WRL@Microsoft@@QEAA@XZ @ 0x180275318 (--1-$ComPtr@VAppSizeConstraintsCache@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWin32ApplicationView::RuntimeClassInitialize(CWin32ApplicationView *this)
{
  CWin32ApplicationView *v2; // rcx
  __int64 (__fastcall *v3)(CWin32ApplicationView *, unsigned __int16 **); // rax
  int ViewId; // eax
  int v5; // ebx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  __int64 v7; // rbx
  volatile int *v8; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  volatile int *v15; // rdx
  __int64 v16; // r10
  __int64 v17; // r10
  int v18; // eax
  __int64 **PrivilegedSizeConstraintsOperations; // rax
  __int64 *v20; // rdi
  __int64 v21; // rbx
  struct IApplicationView *v22; // rdx
  HWND WindowForView; // rax
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-30h]
  __int128 v26; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h]
  __int64 v29; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v31; // [rsp+70h] [rbp+20h] BYREF

  v25 = -2;
  pv = 0LL;
  v28 = -1LL;
  v29 = -1LL;
  v2 = (CWin32ApplicationView *)((char *)this + 8);
  v3 = *(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int16 **))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CWin32ApplicationView::GetViewId )
    ViewId = CWin32ApplicationView::GetViewId(v2, (unsigned __int16 **)&pv);
  else
    ViewId = v3(v2, (unsigned __int16 **)&pv);
  v5 = ViewId;
  if ( ViewId >= 0 )
  {
    GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v31);
    v7 = v31;
    if ( v31 )
    {
      if ( (int)ApplicationViewManagement::CPersistence::ReadPersistedData<CApplicationViewBase::VirtualDesktopPersistedData>(
                  v31 + 32,
                  pv,
                  &v26) >= 0 )
        *((_OWORD *)this + 6) = v26;
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v7 + 28), v8) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, 1LL);
        v6 = Microsoft::WRL::Details::ModuleBase::module_;
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    if ( (unsigned int)EdpGetIsManaged(v6) )
      *((_BYTE *)this + 40) = 1;
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v28 = 0LL;
    v29 = 0LL;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)ViewId,
      -2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pv);
  }
  if ( v5 < 0 )
  {
    v9 = 28LL;
LABEL_19:
    v10 = (unsigned int)v5;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v10,
      v25);
    return (unsigned int)v5;
  }
  v12 = *((_QWORD *)this + 22);
  if ( v12 )
  {
    *((_QWORD *)this + 22) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *((_QWORD *)this + 22) = 0LL;
  v31 = 0LL;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<AppSizeConstraintsCache,AppSizeConstraintsCache>(&v31);
  v5 = v13;
  if ( v13 >= 0 )
  {
    v14 = v31;
    *((_QWORD *)this + 22) = v31;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v16 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v16 + 12), v15) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 40LL))(v17, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appsizeconstraintscache.cpp",
      (const char *)(unsigned int)v13,
      v25);
    Microsoft::WRL::ComPtr<AppSizeConstraintsCache>::~ComPtr<AppSizeConstraintsCache>(&v31);
  }
  if ( v5 < 0 )
  {
    v9 = 29LL;
    goto LABEL_19;
  }
  v18 = CWin32ApplicationView::InitializeCloakType((__int64)this, 0);
  v5 = v18;
  if ( v18 < 0 )
  {
    v10 = (unsigned int)v18;
    v9 = 30LL;
    goto LABEL_20;
  }
  PrivilegedSizeConstraintsOperations = (__int64 **)ApplicationViewManagement::CGlobals::GetPrivilegedSizeConstraintsOperations(&v31);
  v20 = *PrivilegedSizeConstraintsOperations;
  v21 = **PrivilegedSizeConstraintsOperations;
  WindowForView = ApplicationViewHelpers::GetWindowForView(this, v22);
  (*(void (__fastcall **)(__int64 *, HWND))(v21 + 24))(v20, WindowForView);
  v24 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}
