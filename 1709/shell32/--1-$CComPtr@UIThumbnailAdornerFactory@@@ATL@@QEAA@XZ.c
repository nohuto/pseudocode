/*
 * XREFs of ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x180003874
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000379C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18001A3C4 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x180003AB0 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(
        CThumbnailAdornerFactory **a1)
{
  CThumbnailAdornerFactory *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CThumbnailAdornerFactory::Release )
      CThumbnailAdornerFactory::Release(v1);
    else
      v2();
  }
}
