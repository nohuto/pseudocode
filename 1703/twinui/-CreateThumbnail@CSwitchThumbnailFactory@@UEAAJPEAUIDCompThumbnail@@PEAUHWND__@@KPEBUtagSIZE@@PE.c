/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6B60
 * Callers:
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E7610 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E61E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E62B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F6E7C (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        HWND__ *hwndSource,
        unsigned int dwThumbnailFlags,
        void ***pSize,
        tagRECT *prcSource,
        const _GUID *riid,
        void **ppv)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v8; // rdi
  HRESULT v12; // eax
  HRESULT v13; // ebx
  IDCompThumbnailParent *ptr; // rax
  int v15; // r8d
  int v16; // edx
  ISwitchThumbnailDeviceManager *v17; // rcx
  __int128 v18; // xmm0
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  CDCompWindowThumbnail *v21; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v23; // rcx
  void (*v24)(void); // rax
  CDCompWindowThumbnail *ppvObject; // [rsp+40h] [rbp-59h] BYREF
  tagSIZE *arg2; // [rsp+48h] [rbp-51h] BYREF
  ISwitchThumbnailFactory *arg6; // [rsp+50h] [rbp-49h] BYREF
  ISwitchThumbnailDeviceManager *arg5; // [rsp+58h] [rbp-41h] BYREF
  IDCompThumbnailParent *arg4; // [rsp+60h] [rbp-39h] BYREF
  tagRECT *arg3; // [rsp+68h] [rbp-31h] BYREF
  DCompWindowThumbnailInfo info; // [rsp+70h] [rbp-29h]
  DCompWindowThumbnailInfo arg1; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+3Fh]
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spParent; // [rsp+E8h] [rbp+4Fh] BYREF

  v8 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)ppv;
  spParent.ptr_ = 0LL;
  *ppv = 0LL;
  if ( pParentVisual )
  {
    v12 = pParentVisual->QueryInterface(pParentVisual, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, (void **)&spParent);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x25u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v12);
      goto LABEL_18;
    }
    ptr = spParent.ptr_;
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spVisualRoot);
    ptr = this->_spVisualRoot.ptr_;
    spParent.ptr_ = ptr;
  }
  v15 = 0;
  v16 = 0;
  ppv = 0LL;
  if ( pSize )
  {
    ppv = *pSize;
    v15 = (int)ppv;
    v16 = HIDWORD(ppv);
  }
  info.hwndDestination = this->_hwndDestination;
  info.hwndSource = hwndSource;
  info.dwThumbnailFlags = dwThumbnailFlags;
  if ( v15 <= 0 || v16 <= 0 )
    arg2 = 0LL;
  else
    arg2 = (tagSIZE *)&ppv;
  v17 = this->_spDeviceManager.ptr_;
  v18 = *(_OWORD *)&info.hwndDestination;
  *v8 = 0LL;
  ppvObject = 0LL;
  arg4 = ptr;
  arg3 = prcSource;
  arg5 = v17;
  *(_OWORD *)&arg1.hwndDestination = v18;
  *(_QWORD *)&arg1.dwThumbnailFlags = *(_QWORD *)&info.dwThumbnailFlags;
  arg6 = this;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          &ppvObject,
          &arg1,
          (const tagSIZE **)&arg2,
          &arg3,
          &arg4,
          &arg5,
          &arg6);
  if ( v13 >= 0 )
  {
    QueryInterface = ppvObject->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    ppvObject,
                    riid,
                    v8);
    else
      Interface = QueryInterface(ppvObject, riid, (void **)v8);
    v13 = Interface;
  }
  v21 = ppvObject;
  if ( ppvObject )
  {
    ppvObject = 0LL;
    Release = (void (*)(void))v21->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
    else
      Release();
  }
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x35u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      v13);
LABEL_18:
  v23 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spParent.ptr_;
  if ( spParent.ptr_ )
  {
    spParent.ptr_ = 0LL;
    v24 = (void (*)(void))v23->Release;
    if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v23);
    else
      v24();
  }
  return (unsigned int)v13;
}
