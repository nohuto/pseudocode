/*
 * XREFs of ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x18048B8D4
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z @ 0x18048A304 (-CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18048B080 (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
        VirtualDesktopGestureWindow *this,
        CCoSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> > > *thumbnails,
        IDCompThumbnail **backgroundThumbnail)
{
  int v6; // r9d
  ISwitchThumbnailFactory *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  LPARAM lParam[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> parentThumbnail; // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h]

  *backgroundThumbnail = 0LL;
  parentThumbnail.ptr_ = 0LL;
  v6 = this->m_monitorRect.bottom - this->m_monitorRect.top;
  LODWORD(v14) = this->m_monitorRect.right - this->m_monitorRect.left;
  HIDWORD(v14) = v6;
  ptr = this->m_thumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentThumbnail);
  v8 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
         ptr,
         this->m_dcompRoot.ptr_,
         v14,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         &parentThumbnail);
  v9 = v8;
  if ( v8 >= 0 )
  {
    lParam[0] = (LPARAM)this;
    lParam[1] = (LPARAM)&parentThumbnail;
    lParam[2] = (LPARAM)thumbnails;
    EnumWindows(
      (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_35171e64a07ba567e32faa25d5304c48_>,
      (LPARAM)lParam);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&parentThumbnail);
    *backgroundThumbnail = parentThumbnail.ptr_;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x17Fu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentThumbnail);
  return v9;
}
