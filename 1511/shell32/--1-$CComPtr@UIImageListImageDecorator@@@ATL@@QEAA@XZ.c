/*
 * XREFs of ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800249D0
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180024180 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x180024790 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802DFF18 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x180024A20 (-Release@CAdornerBase@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(CAdornerBase **a1)
{
  unsigned int (*v1)(CAdornerBase *__hidden); // rdi

  if ( *a1 )
  {
    v1 = *(unsigned int (**)(CAdornerBase *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CAdornerBase::Release )
      CAdornerBase::Release(*a1);
    else
      ((void (__fastcall *)(CAdornerBase *))v1)(*a1);
  }
}
