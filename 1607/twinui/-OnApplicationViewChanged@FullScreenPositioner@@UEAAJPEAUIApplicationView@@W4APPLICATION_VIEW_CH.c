/*
 * XREFs of ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180090BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072A80 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180087790 (-GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D120 (-IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800E8B90 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x180272AB8 (--1-$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180381528 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180381D70 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullScreenPositioner::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  char v5; // si
  struct IUnknown *v7; // rcx
  CImmersiveMonitor *v8; // r14
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rax
  int Monitor; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 (__fastcall *v12)(CImmersiveMonitor *, struct IImmersiveMonitor *, int *); // rax
  struct IImmersiveMonitor *v13; // rcx
  struct IUnknown *v14; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int PositionerPriority; // eax
  __int64 (*v17)(void); // rax
  int CurrentPositioner; // eax
  HRESULT (__cdecl *v19)(IUnknown *__hidden, const IID *, void **); // rax
  int v20; // eax
  FullScreenPositioner *v21; // rsi
  int v22; // ebx
  struct IImmersiveMonitor *v23; // rcx
  __int64 v24; // rdx
  int v25; // esi
  int v26; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  struct IUnknown *v29; // rdi
  int v30; // eax
  int v31; // ebx
  struct IImmersiveMonitor *v32; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v33[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown *v35; // [rsp+60h] [rbp+20h] BYREF

  v33[1] = (struct IUnknown *)-2LL;
  if ( !*(_DWORD *)(a1 + 96) )
    return 0LL;
  v5 = 1;
  if ( a3 == 1 )
  {
    v7 = *(struct IUnknown **)(a1 + 64);
    if ( v7 && a2 )
    {
      if ( v7 == a2 )
        goto LABEL_67;
      v33[0] = 0LL;
      v35 = 0LL;
      if ( (int)_QueryIdentityIUnknown(v7, v33) >= 0 )
      {
        v31 = _QueryIdentityIUnknown(a2, &v35);
        if ( v31 >= 0 )
          ((void (__fastcall *)(struct IUnknown *))v35->Release)(v35);
        ((void (__fastcall *)(struct IUnknown *))v33[0]->Release)(v33[0]);
        if ( v31 >= 0 && v33[0] == v35 )
LABEL_67:
          FullScreenPositioner::SetVisibleView((FullScreenPositioner *)(a1 - 96), 0LL);
      }
    }
    return 0LL;
  }
  if ( (unsigned int)(a3 - 7) > 1 )
    return 0LL;
  v8 = *(CImmersiveMonitor **)(a1 + 56);
  v32 = 0LL;
  AddRef = a2->__vftable[2].AddRef;
  if ( (char *)AddRef == (char *)CWin32ApplicationView::GetMonitor )
  {
    Monitor = CWin32ApplicationView::GetMonitor((CWin32ApplicationView *)a2, &v32);
  }
  else if ( (char *)AddRef == (char *)CWinRTApplicationView::GetMonitor )
  {
    Monitor = CWinRTApplicationView::GetMonitor((CWinRTApplicationView *)a2, &v32);
  }
  else
  {
    Monitor = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))AddRef)(a2, &v32);
  }
  v11 = retaddr;
  if ( Monitor < 0 )
  {
    v24 = 146LL;
  }
  else
  {
    v12 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct IImmersiveMonitor *, int *))(*(_QWORD *)v8 + 96LL);
    if ( v12 == CImmersiveMonitor::IsEqual )
      Monitor = CImmersiveMonitor::IsEqual(v8, v32, (int *)&v35);
    else
      Monitor = v12(v8, v32, (int *)&v35);
    v11 = retaddr;
    if ( Monitor >= 0 )
    {
      if ( (_DWORD)v35 )
        goto LABEL_14;
      goto LABEL_38;
    }
    v24 = 147LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v11,
    (void *)v24,
    (unsigned int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
    (const char *)(unsigned int)Monitor,
    (int)v32);
LABEL_38:
  v5 = 0;
LABEL_14:
  v13 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( !v5 )
    return 0LL;
  v14 = *(struct IUnknown **)(a1 + 64);
  if ( v14 )
  {
    if ( v14 == a2 )
      return 0LL;
    v33[0] = 0LL;
    v35 = 0LL;
    if ( (int)_QueryIdentityIUnknown(v14, v33) >= 0 )
    {
      v25 = _QueryIdentityIUnknown(a2, &v35);
      if ( v25 >= 0 )
        ((void (__fastcall *)(struct IUnknown *))v35->Release)(v35);
      ((void (__fastcall *)(struct IUnknown *))v33[0]->Release)(v33[0]);
      if ( v25 >= 0 && v33[0] == v35 )
        return 0LL;
    }
  }
  LODWORD(v35) = 0;
  v32 = 0LL;
  QueryInterface = a2->__vftable[10].QueryInterface;
  if ( (char *)QueryInterface == (char *)CApplicationViewBase::GetPositionerPriority )
    PositionerPriority = CApplicationViewBase::GetPositionerPriority((CApplicationViewBase *)a2, &v32);
  else
    PositionerPriority = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))QueryInterface)(
                           a2,
                           &v32);
  if ( PositionerPriority < 0
    || ((v17 = *(__int64 (**)(void))(*(_QWORD *)v32 + 24LL),
         (char *)v17 != (char *)PositionerPriority::GetCurrentPositioner)
      ? (CurrentPositioner = v17())
      : (CurrentPositioner = PositionerPriority::GetCurrentPositioner(v32)),
        CurrentPositioner != 3) )
  {
    v19 = a2->__vftable[13].QueryInterface;
    if ( (char *)v19 == (char *)CWin32ApplicationView::IsInHighZOrderBand )
      v20 = CWin32ApplicationView::IsInHighZOrderBand((CWin32ApplicationView *)a2, (int *)&v35);
    else
      v20 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown **))v19)(a2, &v35);
    if ( v20 < 0 || (_DWORD)v35 )
      goto LABEL_31;
    v21 = (FullScreenPositioner *)(a1 - 96);
    if ( *(_QWORD *)(a1 - 96 + 160) )
    {
      Microsoft::WRL::Details::Make<ApplicationViewOperation>(v33);
      v29 = v33[0];
      if ( !v33[0] )
      {
        v22 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x290,
          (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)0x8007000ELL,
          (int)v32);
        Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(v33);
LABEL_58:
        v27 = (unsigned int)v22;
        v28 = 472LL;
        goto LABEL_59;
      }
      LODWORD(v33[0][10].__vftable) = 2;
      v30 = (*(__int64 (__fastcall **)(_QWORD *, struct IUnknown *))(**((_QWORD **)v21 + 20) + 296LL))(
              *((_QWORD **)v21 + 20),
              v29);
      v22 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x292,
          (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)(unsigned int)v30,
          (int)v32);
        v33[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v29);
LABEL_30:
        if ( v22 >= 0 )
          goto LABEL_31;
        goto LABEL_58;
      }
      FullScreenPositioner::SetVisibleView(v21, 0LL);
      v33[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v29);
    }
    v22 = 0;
    goto LABEL_30;
  }
  v26 = FullScreenPositioner::FullScreenViewGetsFocus((FullScreenPositioner *)(a1 - 96), (struct IApplicationView *)a2);
  v22 = v26;
  if ( v26 >= 0 )
  {
LABEL_31:
    v23 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return 0LL;
  }
  v27 = (unsigned int)v26;
  v28 = 468LL;
LABEL_59:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)v27,
    (int)v32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
  return (unsigned int)v22;
}
