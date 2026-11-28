/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA630
 * Callers:
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800CBAA0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9A80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E3144 (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **v8; // rdi
  HRESULT v12; // eax
  HRESULT v13; // ebx
  IDCompThumbnailParent *ptr; // rdx
  int v15; // r8d
  int v16; // rax^4
  ISwitchThumbnailDeviceManager *v17; // rax
  __int128 v18; // xmm0
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  CDCompWindowThumbnail *v21; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v23; // rcx
  void (*v24)(void); // rax
  CDCompWindowThumbnail *result; // [rsp+40h] [rbp-59h] BYREF
  tagSIZE *p_ppv; // [rsp+48h] [rbp-51h] BYREF
  ISwitchThumbnailFactory *v28; // [rsp+50h] [rbp-49h] BYREF
  ISwitchThumbnailDeviceManager *v29; // [rsp+58h] [rbp-41h] BYREF
  IDCompThumbnailParent *v30; // [rsp+60h] [rbp-39h] BYREF
  tagRECT *v31; // [rsp+68h] [rbp-31h] BYREF
  DCompWindowThumbnailInfo info; // [rsp+70h] [rbp-29h]
  DCompWindowThumbnailInfo v33; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+3Fh]
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spParent; // [rsp+E8h] [rbp+4Fh] BYREF

  v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)ppv;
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
  ppv = 0LL;
  if ( pSize )
  {
    ppv = *pSize;
    v16 = HIDWORD(ppv);
    v15 = (int)ppv;
  }
  else
  {
    v16 = HIDWORD(ppv);
  }
  info.hwndDestination = this->_hwndDestination;
  info.hwndSource = hwndSource;
  info.dwThumbnailFlags = dwThumbnailFlags;
  if ( v15 <= 0 || v16 <= 0 )
    p_ppv = 0LL;
  else
    p_ppv = (tagSIZE *)&ppv;
  v17 = this->_spDeviceManager.ptr_;
  v18 = *(_OWORD *)&info.hwndDestination;
  *v8 = 0LL;
  result = 0LL;
  v29 = v17;
  v31 = prcSource;
  v30 = ptr;
  *(_OWORD *)&v33.hwndDestination = v18;
  *(_QWORD *)&v33.dwThumbnailFlags = *(_QWORD *)&info.dwThumbnailFlags;
  v28 = this;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          &result,
          &v33,
          (const tagSIZE **)&p_ppv,
          &v31,
          &v30,
          &v29,
          &v28);
  if ( v13 >= 0 )
  {
    QueryInterface = result->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface(
                    result,
                    riid,
                    v8);
    else
      Interface = QueryInterface(result, riid, (void **)v8);
    v13 = Interface;
  }
  v21 = result;
  if ( result )
  {
    result = 0LL;
    Release = (void (*)(void))v21->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v21);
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
  v23 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)spParent.ptr_;
  if ( spParent.ptr_ )
  {
    spParent.ptr_ = 0LL;
    v24 = (void (*)(void))v23->Release;
    if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v23);
    else
      v24();
  }
  return (unsigned int)v13;
}
