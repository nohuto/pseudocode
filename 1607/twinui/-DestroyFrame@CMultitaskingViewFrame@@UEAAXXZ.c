/*
 * XREFs of ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x18013D5F0
 * Callers:
 *     ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x180017470 (-v_DismissView@CSnapAssistViewHost@@MEAAXXZ.c)
 *     ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x180019E1C (-_DestroyFrames@CAllUpViewHost@@AEAAXXZ.c)
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18013A480 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C108 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C270 (-InternalRelease@-$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013F980 (-LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013FA00 (-RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?Release@AsyncFrameEvents@@QEAAXXZ @ 0x1801402D0 (-Release@AsyncFrameEvents@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::DestroyFrame(CMultitaskingViewFrame *this)
{
  char *v1; // rsi
  CMultitaskingViewFrameElement **v3; // rdi
  CMultitaskingViewFrameElement *v4; // rcx
  void (*v5)(void); // rax
  void (*v6)(void); // rax
  HWND v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  CSwitchThumbnailFactory *v10; // [rsp+30h] [rbp-48h] BYREF
  CSwitchThumbnailFactory *v11[2]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF

  v1 = (char *)this + 2464;
  v10 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 308);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v11, &v10, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v10);
  v3 = (CMultitaskingViewFrameElement **)((char *)this + 2504);
  v4 = (CMultitaskingViewFrameElement *)*((_QWORD *)this + 313);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 232LL);
    if ( (char *)v5 == (char *)CMultitaskingViewFrameElement::LostCapture )
      CMultitaskingViewFrameElement::LostCapture(v4);
    else
      v5();
    v6 = *(void (**)(void))(*(_QWORD *)*v3 + 80LL);
    if ( (char *)v6 == (char *)CMultitaskingViewFrameElement::RemoveAllDescendants )
      CMultitaskingViewFrameElement::RemoveAllDescendants(*v3);
    else
      v6();
  }
  AsyncFrameEvents::Release((CMultitaskingViewFrame *)((char *)this + 2440));
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 2504);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 2424);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 2432);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 307);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(v1);
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease((__int64 *)this + 309);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((__int64 *)this + 310);
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::InternalRelease((__int64 *)this + 311);
  v7 = (HWND)*((_QWORD *)this + 5);
  if ( v7 )
  {
    RemovePropW(v7, L"NonRudeHWND");
    DestroyWindow(*((HWND *)this + 5));
  }
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(v8, 0x200000000000uLL) )
    TlgWrite(v9, &unk_180693531, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v11);
}
