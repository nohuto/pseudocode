/*
 * XREFs of ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z @ 0x18032C824
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D8F24 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x18032BBE0 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::s_CreateDimmingLayerThumbnail(
        ISwitchThumbnailFactory *pThumbnailFactory,
        long double alpha,
        IDCompThumbnail *pParent,
        IDCompThumbnail **ppThumbnail)
{
  ISwitchThumbnailFactory_vtbl *v7; // rbx
  unsigned int Color; // eax
  HRESULT v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  unsigned int v12; // edx
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> spThumbnail; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h]

  *ppThumbnail = 0LL;
  spThumbnail.ptr_ = 0LL;
  v16 = 0x100000001LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnail);
  v7 = pThumbnailFactory->__vftable;
  Color = CImmersiveColor::GetColor(0xABu);
  v9 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v7->CreateSolidColorThumbnail)(
         pThumbnailFactory,
         pParent,
         Color,
         v16,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         &spThumbnail);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))spThumbnail.ptr_->SetOpacity)(
           spThumbnail.ptr_,
           v10,
           0LL,
           0LL);
    v11 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThumbnail);
      v11 = 0;
      *ppThumbnail = spThumbnail.ptr_;
      goto LABEL_7;
    }
    v12 = 863;
  }
  else
  {
    v12 = 861;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
    v9);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnail);
  return v11;
}
