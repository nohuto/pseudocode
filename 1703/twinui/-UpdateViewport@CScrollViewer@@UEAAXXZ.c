/*
 * XREFs of ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800DBEA0
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1800DA650 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D6010 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9AC4 (--$As@UIScrollButtonContainerHost@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800DB630 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800DB730 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800EAAC0 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z @ 0x1803396E0 (--$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z.c)
 */

void __fastcall CScrollViewer::UpdateViewport(CScrollViewer *this)
{
  CScrollViewer *v1; // rbx
  __int64 v2; // rax
  CMultitaskingViewElementBase *v4; // rcx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *v5)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *Parent; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *GetParent)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v8; // rax
  HRESULT v9; // eax
  int v10; // esi
  char v11; // al
  char v12; // si
  void (*UpdateScrollButtonVisibility)(void); // rax
  HRESULT (__fastcall *AddChild)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  char CanScroll; // al
  int v16; // edx
  char top; // r8
  char v18; // si
  IMultitaskingViewElementEvents *ptr; // rcx
  __int64 v20; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IScrollButtonContainerHost> host; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v23; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(host.ptr_) = 0;
  v1 = (CScrollViewer *)((char *)this - 200);
  v2 = *(_QWORD *)&this[-1]._pointerTracking.state;
  host.ptr_ = 0LL;
  v4 = (CScrollViewer *)((char *)this - 200);
  v5 = *(Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall **)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))(v2 + 24);
  if ( v5 == CMultitaskingViewElementBase::GetParent )
    Parent = CMultitaskingViewElementBase::GetParent(v4, &result);
  else
    Parent = v5(v4, &result);
  if ( Parent->ptr_ )
  {
    GetParent = v1->GetParent;
    if ( (char *)GetParent == (char *)CMultitaskingViewElementBase::GetParent )
      v8 = CMultitaskingViewElementBase::GetParent(v1, &v23);
    else
      v8 = GetParent(v1, &v23);
    v9 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>(
           v8,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollButtonContainerHost> >)&host);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE9u,
        "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
        v9);
    v11 = 3;
    if ( v10 >= 0 )
    {
      v12 = 1;
      goto LABEL_10;
    }
  }
  else
  {
    v11 = 1;
  }
  v12 = 0;
LABEL_10:
  if ( (v11 & 2) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  if ( v12 )
  {
    UpdateScrollButtonVisibility = (void (*)(void))host.ptr_->UpdateScrollButtonVisibility;
    if ( (char *)UpdateScrollButtonVisibility == (char *)CScrollViewerHost::UpdateScrollButtonVisibility )
      CScrollViewerHost::UpdateScrollButtonVisibility((CScrollViewerHost *)host.ptr_);
    else
      UpdateScrollButtonVisibility();
  }
  AddChild = this->AddChild;
  if ( (char *)AddChild == (char *)CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(this);
  else
    CanScroll = ((__int64 (__fastcall *)(CScrollViewer *))AddChild)(this);
  top = this->_rcElementPosition.top;
  v18 = CanScroll;
  if ( CanScroll != top )
  {
    ElementHelpers::SendUiaPropertyEvent<bool>(v1, v16, top, CanScroll);
    ptr = this->_spEventSink.ptr_;
    LOBYTE(v20) = v18;
    LOBYTE(this->_rcElementPosition.top) = v18;
    ((void (__fastcall *)(IMultitaskingViewElementEvents *, __int64))ptr->__vftable[2].QueryInterface)(ptr, v20);
  }
  CScrollViewer::_UpdateViewport(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
}
