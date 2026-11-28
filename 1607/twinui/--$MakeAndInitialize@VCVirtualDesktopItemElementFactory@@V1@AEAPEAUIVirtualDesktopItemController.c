/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x180021618
 * Callers:
 *     ?CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@W4CloseButtonVisibility@@AEBU_GUID@@PEAPEAX@Z @ 0x18002189C (-CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVi.c)
 * Callees:
 *     ??0CVirtualDesktopItemElementFactory@@QEAA@XZ @ 0x18002036C (--0CVirtualDesktopItemElementFactory@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800213C8 (-InternalRelease@-$ComPtr@VCVirtualDesktopItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x18014B940 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElementFactory,CVirtualDesktopItemElementFactory,IVirtualDesktopItemController * &,IVirtualDesktopThumbnailWindowFilter * &,enum CloseButtonVisibility &>(
        CVirtualDesktopItemElementFactory **a1,
        __int64 *a2,
        __int64 *a3,
        int *a4)
{
  unsigned int v4; // ebp
  CVirtualDesktopItemElementFactory *v9; // rax
  CVirtualDesktopItemElementFactory *v10; // rax
  int v11; // edi
  CVirtualDesktopItemElementFactory *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rbx
  CVirtualDesktopItemElementFactory *v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v16 = 0LL;
  v9 = (CVirtualDesktopItemElementFactory *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CVirtualDesktopItemElementFactory::CVirtualDesktopItemElementFactory(v9);
    v11 = *a4;
    v12 = v10;
    v13 = *a2;
    v14 = *a3;
    v16 = v10;
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((char *)v10 + 520, v13);
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::operator=((char *)v12 + 528, v14);
    *((_DWORD *)v12 + 128) = v11;
    (*(void (__fastcall **)(CVirtualDesktopItemElementFactory *))(*(_QWORD *)v12 + 8LL))(v12);
    *a1 = v12;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopItemElementFactory>::InternalRelease((__int64 *)&v16);
  return v4;
}
