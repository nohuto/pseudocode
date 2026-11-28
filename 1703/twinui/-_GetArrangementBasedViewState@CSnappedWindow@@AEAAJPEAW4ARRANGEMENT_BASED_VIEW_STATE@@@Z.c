/*
 * XREFs of ?_GetArrangementBasedViewState@CSnappedWindow@@AEAAJPEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1804283E0
 * Callers:
 *     ?IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x180428120 (-IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 *     ?IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x180428150 (-IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::_GetArrangementBasedViewState(
        CSnappedWindow *this,
        ARRANGEMENT_BASED_VIEW_STATE *pState)
{
  IApplicationView *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> spPosition; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spAppView.ptr_;
  spPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
  v4 = ptr->GetPosition(ptr, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&spPosition.ptr_);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = spPosition.ptr_->GetArrangedState(spPosition.ptr_, pState);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 181;
  }
  else
  {
    v6 = 180;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
  return v5;
}
