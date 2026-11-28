/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18008F4D8
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E980 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18008E8D4 (--0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z.c)
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x18008F110 (-Release@CAdornerBase@@UEAAKXZ.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008F160 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IImageListImageDecorator *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v8; // edi
  CThumbnailAdorner *v9; // rax
  CAdornerBase *v10; // rbx
  HRESULT (__fastcall *v11)(CAdornerBase *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v13)(CAdornerBase *); // rax

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (CThumbnailAdorner *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v9 )
    v10 = CThumbnailAdorner::CThumbnailAdorner(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = **(HRESULT (__fastcall ***)(CAdornerBase *, const struct _GUID *, void **))v10;
    if ( v11 == CAdornerBase::QueryInterface )
      Interface = CAdornerBase::QueryInterface(v10, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a5);
    else
      Interface = v11(v10, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a5);
    v8 = Interface;
    v13 = *(__int64 (__fastcall **)(CAdornerBase *))(*(_QWORD *)v10 + 16LL);
    if ( v13 == CAdornerBase::Release )
      CAdornerBase::Release(v10);
    else
      v13(v10);
  }
  return v8;
}
