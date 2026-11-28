/*
 * XREFs of ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x180024118
 * Callers:
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180019870 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18002403C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x180024760 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(
        CThumbnailAdornerFactory **a1)
{
  unsigned int (__fastcall *v1)(CThumbnailAdornerFactory *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CThumbnailAdornerFactory *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CThumbnailAdornerFactory::Release )
      return CThumbnailAdornerFactory::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
