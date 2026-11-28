/*
 * XREFs of ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180020420
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180025420 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::CreateNewVirtualDesktopElement(
        CVirtualDesktopItemElementFactory *this,
        struct ISwitchThumbnailFactory *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v11[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF
  __int64 v13; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // [rsp+80h] [rbp+20h] BYREF
  struct ISwitchThumbnailFactory *v16; // [rsp+88h] [rbp+28h]

  v16 = a2;
  v15 = 0LL;
  *(_QWORD *)v11 = *((_QWORD *)this + 70);
  v12 = *((_QWORD *)this + 69);
  v13 = *((_QWORD *)this + 65);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,ISwitchThumbnailFactory * &>(
         &v15,
         (char *)this + 16,
         &v13,
         &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 164LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      (const char *)(unsigned int)v7,
      (int)v11);
    goto LABEL_3;
  }
  v7 = (**v15)(v15, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 165LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15);
  return v8;
}
