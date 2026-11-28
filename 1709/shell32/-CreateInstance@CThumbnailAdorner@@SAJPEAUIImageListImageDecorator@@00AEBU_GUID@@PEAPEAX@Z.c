/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x180003640
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180003AD0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x180003A34 (--0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z.c)
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x1800041B0 (-Release@CAdornerBase@@UEAAKXZ.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180004200 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IImageListImageDecorator *a1,
        struct IImageListImageDecorator *a2,
        struct IImageListImageDecorator *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v8; // edi
  CThumbnailAdorner *v9; // rax
  CAdornerBase *v10; // rbx
  __int64 (__fastcall *v11)(CAdornerBase *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int (__fastcall *v13)(CAdornerBase *__hidden); // rax

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (CThumbnailAdorner *)DirectUI::HAllocAndZero((DirectUI *)0x48, (unsigned __int64)a2);
  if ( v9 )
    v10 = CThumbnailAdorner::CThumbnailAdorner(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = **(__int64 (__fastcall ***)(CAdornerBase *__hidden, const struct _GUID *, void **))v10;
    if ( v11 == CAdornerBase::QueryInterface )
      Interface = CAdornerBase::QueryInterface(v10, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a5);
    else
      Interface = v11(v10, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a5);
    v8 = Interface;
    v13 = *(unsigned int (__fastcall **)(CAdornerBase *__hidden))(*(_QWORD *)v10 + 16LL);
    if ( v13 == CAdornerBase::Release )
      CAdornerBase::Release(v10);
    else
      v13(v10);
  }
  return v8;
}
