/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180088080
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x180252468 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, bool fEnable)
{
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> *p_spMouseInvoker; // rbx
  IEdgeUiMouseInvocation *ptr; // rcx
  bool v5; // si
  IUnknown *ptLastLocation; // rcx
  HRESULT (__fastcall *HitCornerOrEdge)(IEdgeUiMouseInvocation *, EDGEUI_CORNEROREDGE, tagPOINT, EDGEUI_INPUTNOTIFICATION *, int); // rax
  int Service; // eax
  int v10; // ebx
  OneCoreDataHelpers::TileDataLayerProvider *v11; // rcx
  __int64 (__fastcall *QueryInterface)(FullScreenPositioner *, int *); // rax
  void *v13; // rcx
  char v14; // bl
  NTSTATUS v15; // eax
  signed int v16; // eax
  bool v17; // sf
  char v18; // si
  bool v19; // zf
  unsigned int v20; // eax
  HRESULT v22; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  BOOL CallbackContext; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v25; // [rsp+70h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+20h] BYREF

  p_spMouseInvoker = &this->_spMouseInvoker;
  ptr = this->_spMouseInvoker.ptr_;
  v5 = 0;
  if ( ptr )
  {
    p_spMouseInvoker->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( IUnknown_QueryService(
         *(IUnknown **)&this[-1]._ptLastLocation,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         (void **)&p_spMouseInvoker->ptr_) >= 0 )
  {
    ptLastLocation = (IUnknown *)this[-1]._ptLastLocation;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           ptLastLocation,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) < 0 )
      goto LABEL_12;
    HitCornerOrEdge = p_spMouseInvoker->ptr_->HitCornerOrEdge;
    if ( (char *)HitCornerOrEdge == (char *)CFullScreenManager::HasFullScreenApp )
    {
      CallbackContext = 0;
      v25.ptr_ = 0LL;
      Service = IUnknown_QueryService(
                  (IUnknown *)ppvOut,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  (void **)&v25.ptr_);
      v10 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x12Eu,
          "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          Service);
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v25);
      }
      else
      {
        v11 = v25.ptr_;
        QueryInterface = (__int64 (__fastcall *)(FullScreenPositioner *, int *))v25.ptr_->__vftable[1].QueryInterface;
        if ( QueryInterface == FullScreenPositioner::HasFullScreenViewVisible )
        {
          CallbackContext = v25.ptr_[1].m_enumerator.ptr_ != 0LL;
          goto LABEL_9;
        }
        v22 = QueryInterface((FullScreenPositioner *)v25.ptr_, &CallbackContext);
        v10 = v22;
        if ( v22 >= 0 )
        {
          v11 = v25.ptr_;
LABEL_9:
          if ( v11 )
          {
            v25.ptr_ = 0LL;
            v11->Release(v11);
          }
          goto LABEL_11;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x12Fu,
          "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          v22);
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v25);
      }
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(IEdgeUiMouseInvocation *, void *, BOOL *))HitCornerOrEdge)(
              p_spMouseInvoker->ptr_,
              ppvOut,
              &CallbackContext);
    }
    if ( v10 < 0 )
    {
LABEL_12:
      v13 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      goto LABEL_14;
    }
LABEL_11:
    v5 = CallbackContext;
    goto LABEL_12;
  }
LABEL_14:
  *((_BYTE *)&this->_edgeIndex + 7) = v5;
  CallbackContext = 0;
  v14 = 0;
  v15 = RtlQueryWnfStateData(
          (PWNF_CHANGE_STAMP)&v25,
          WNF_TMCN_ISTABLETMODE,
          TabletModeHelpers::QueryTabletModeCallback,
          &CallbackContext,
          0LL);
  v16 = RtlNtStatusToDosError(v15);
  v17 = v16 < 0;
  if ( v16 > 0 )
  {
    v16 = (unsigned __int16)v16 | 0x80070000;
    v17 = v16 < 0;
  }
  if ( v17 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x30u, "internal\\Shell\\private\\inc\\TabletModeHelpers.h", v16);
    goto LABEL_19;
  }
  if ( !CallbackContext )
  {
    v14 = 0;
LABEL_19:
    v18 = 0;
    goto LABEL_20;
  }
  v14 = 1;
  if ( !TabletModeHelpers::IsTabletModeAutoHideEnabled() )
    goto LABEL_19;
  v18 = 1;
LABEL_20:
  v19 = !IsWindowVisible((HWND)this->_spFullScreenManager.ptr_);
  v20 = (unsigned int)this->_spHint.ptr_;
  if ( v20 == 4 && CEdgeUiInput::s_fDisableTopLeft
    || v20 == 5 && CEdgeUiInput::s_fDisableTopRight
    || v20 == 7 && CEdgeUiInput::s_fDisableTopRight
    || v20 == 2 && (CEdgeUiInput::s_fDisableTitlebarInvocation || !v14 && !*((_BYTE *)&this->_edgeIndex + 7))
    || v20 == 3 && (CEdgeUiInput::s_fDisableTaskbarInvocation || !*((_BYTE *)&this->_edgeIndex + 7) && !v18) )
  {
    fEnable = 0;
  }
  if ( !v19 != fEnable && v20 > 1 )
    ShowWindow((HWND)this->_spFullScreenManager.ptr_, fEnable ? 4 : 0);
  return 0LL;
}
