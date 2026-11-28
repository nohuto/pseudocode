/*
 * XREFs of ?InitView@WindowArrangementView@@AEAAJXZ @ 0x18042EC84
 * Callers:
 *     ?Initialize@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x18042EDB0 (-Initialize@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@W4SHOW_WINDOW_ARRA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPrimaryMonitor@WindowArrangementView@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18042E3D8 (-GetPrimaryMonitor@WindowArrangementView@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x18042E674 (-InitDragData@WindowArrangementView@@AEAAJXZ.c)
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x18042EA54 (-InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z @ 0x180435D70 (-DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags.c)
 */

__int64 __fastcall WindowArrangementView::InitView(WindowArrangementView *this)
{
  Microsoft::WRL::ComPtr<IPlaceModeData> *ppv; // rbx
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  HRESULT inited; // eax
  unsigned int v6; // edx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+40h] [rbp+8h] BYREF

  if ( this->m_mode != SWAVM_PLACEMODE
    || (ppv = &this->m_placeModeData,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_placeModeData),
        Instance = DragData_CreateInstance(
                     this->_spunkSite.ptr_,
                     this->m_layout.ptr_,
                     this->m_dragView.ptr_,
                     SuppressImplicit|SuppressPotential,
                     &GUID_b5c79aaf_cbb3_4765_befd_5e2ef070c692,
                     (void **)&ppv->ptr_),
        v4 = Instance,
        Instance >= 0) )
  {
    primaryMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    inited = WindowArrangementView::GetPrimaryMonitor(this, &primaryMonitor.ptr_);
    v4 = inited;
    if ( inited >= 0 )
    {
      inited = WindowArrangementView::InitDragData(this);
      v4 = inited;
      if ( inited >= 0 )
      {
        v7 = WindowArrangementView::InitDropFeedback(this, primaryMonitor.ptr_);
        v4 = v7;
        if ( v7 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x3C5u,
            "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
            v7);
        goto LABEL_11;
      }
      v6 = 964;
    }
    else
    {
      v6 = 961;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      inited);
LABEL_11:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3F6u,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    Instance);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3BCu,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    v4);
  return v4;
}
