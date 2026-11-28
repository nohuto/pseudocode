/*
 * XREFs of ?CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180020500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180025A54 (--$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopM.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::CreateElementForObject(
        CVirtualDesktopItemElementFactory *this,
        struct IUnknown *a2,
        struct ISwitchThumbnailFactory *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-31h]
  int v15; // [rsp+20h] [rbp-31h]
  __int64 v16; // [rsp+50h] [rbp-1h] BYREF
  __int64 v17; // [rsp+58h] [rbp+7h] BYREF
  __int64 v18; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+68h] [rbp+17h] BYREF
  __int64 v20; // [rsp+70h] [rbp+1Fh] BYREF
  int v21[2]; // [rsp+78h] [rbp+27h] BYREF
  __int64 v22; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]
  __int64 (__fastcall ***v24)(_QWORD, const struct _GUID *, void **); // [rsp+B8h] [rbp+67h] BYREF
  struct ISwitchThumbnailFactory *v25; // [rsp+C0h] [rbp+6Fh] BYREF

  v25 = a3;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_8335a836_e567_41a4_8778_62f004524ceb,
         &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      (const char *)(unsigned int)v8,
      v14);
    goto LABEL_5;
  }
  v10 = *((_QWORD *)this + 67);
  v24 = 0LL;
  v17 = v10;
  v18 = *((_QWORD *)this + 68);
  v19 = *((_QWORD *)this + 71);
  v20 = *((_QWORD *)this + 66);
  *(_QWORD *)v21 = *((_QWORD *)this + 65);
  v22 = v16;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElement,IMultitaskingViewElement,VirtualDesktopMetrics &,enum CloseButtonVisibility &,IVirtualDesktopItem *,IVirtualDesktopItemController *,IVirtualDesktopThumbnailWindowFilter *,IDWriteFactory2 *,IDWriteTextFormat *,IDWriteTextFormat *,ISwitchThumbnailFactory * &>(
          (unsigned int)&v24,
          (int)this + 16,
          (int)this + 512,
          (unsigned int)&v22,
          (__int64)v21,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v25);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = 142LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      (const char *)(unsigned int)v11,
      v15);
    goto LABEL_4;
  }
  v11 = (**v24)(v24, a4, a5);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = 143LL;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v9;
}
