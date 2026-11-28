/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1804206D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1801A4AB0 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x18041FC94 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180427948 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x180427A14 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        IImmersiveMonitor *pMonitor,
        IObjectArray *pCandidateViews,
        IObjectArray **ppOnscreenViews)
{
  IImmersiveMonitor_vtbl *v5; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  const _GUID *v11; // rdx
  int v12; // ecx
  HRESULT Instance; // eax
  HRESULT v14; // eax
  unsigned int v15; // edx
  unsigned __int64 celem; // rbx
  unsigned int v17; // edi
  IObjectArray *ptr; // rbx
  HRESULT v19; // eax
  unsigned int v20; // edx
  const Geometry::CRect *v21; // rdx
  bool IsSnappedWindow; // bl
  bool v23; // si
  HWND WindowForView; // rax
  HRESULT v25; // eax
  HRESULT v26; // eax
  HRESULT v27; // eax
  bool isUnoccluded; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> appView; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> items; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> views; // [rsp+48h] [rbp-30h] BYREF
  unsigned int itemCount; // [rsp+50h] [rbp-28h] BYREF
  int visible; // [rsp+54h] [rbp-24h] BYREF
  Geometry::CRect workArea; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+30h]

  *ppOnscreenViews = 0LL;
  v5 = pMonitor->__vftable;
  *(_QWORD *)&workArea.left = 0LL;
  *(_QWORD *)&workArea.right = 0LL;
  v9 = v5->GetWorkArea(pMonitor, &workArea);
  v10 = v9;
  if ( v9 >= 0 )
  {
    views.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&views);
    Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&views.ptr_);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xECu,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        Instance);
LABEL_32:
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&views);
      return v10;
    }
    items.ptr_ = 0LL;
    if ( pCandidateViews )
    {
      Microsoft::WRL::ComPtr<IObjectArray>::operator=(&items, pCandidateViews);
    }
    else
    {
      celem = this->_rgPublish._celem;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&items);
      v14 = (*(__int64 (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)celem + 32LL))(
              celem,
              &items);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 247;
        goto LABEL_9;
      }
    }
    v14 = items.ptr_->GetCount(items.ptr_, &itemCount);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 252;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v14);
      goto LABEL_31;
    }
    v17 = 0;
    if ( !itemCount )
    {
LABEL_29:
      v27 = views.ptr_->QueryInterface(views.ptr_, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)ppOnscreenViews);
      v10 = v27;
      if ( v27 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x122u,
          "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          v27);
LABEL_31:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&items);
      goto LABEL_32;
    }
    while ( 1 )
    {
      appView.ptr_ = 0LL;
      ptr = items.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
      v19 = ptr->GetAt(ptr, v17, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&appView.ptr_);
      if ( v19 < 0 )
        break;
      if ( !ApplicationViewHelpers::IsViewOnMonitor(appView.ptr_, pMonitor) )
        goto LABEL_27;
      v19 = appView.ptr_->GetVisibility(appView.ptr_, &visible);
      if ( v19 < 0 )
      {
        v20 = 259;
        goto LABEL_18;
      }
      if ( !visible )
        goto LABEL_27;
      IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(appView.ptr_, v21);
      v23 = 0;
      WindowForView = ApplicationViewHelpers::GetWindowForView(appView.ptr_);
      if ( WindowForView )
        v23 = IsZoomed(WindowForView);
      if ( !IsSnappedWindow && !v23 )
        goto LABEL_27;
      v25 = SnapLayoutHelpers::IsUnoccluded(appView.ptr_, views.ptr_, 0LL, &isUnoccluded);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x10Cu,
          "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          v25);
LABEL_26:
        v26 = views.ptr_->AddObject(views.ptr_, appView.ptr_);
        v10 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x11Cu,
            "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v26);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
          goto LABEL_31;
        }
LABEL_27:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
        goto LABEL_28;
      }
      if ( isUnoccluded )
        goto LABEL_26;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
      if ( !IsSnappedWindow )
        goto LABEL_29;
LABEL_28:
      if ( ++v17 >= itemCount )
        goto LABEL_29;
    }
    v20 = 256;
LABEL_18:
    wil::details::in1diag3::_Log_Hr(retaddr, v20, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v19);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xE9u,
    "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    v9);
  return v10;
}
