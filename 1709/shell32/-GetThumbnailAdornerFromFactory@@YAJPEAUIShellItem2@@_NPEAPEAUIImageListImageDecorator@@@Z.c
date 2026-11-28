/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000379C
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000371C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x18025DC90 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x180003874 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180003AD0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18001A3C4 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18007EC68 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18007ECD4 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  const struct _GUID *v6; // rcx
  int Instance; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int ThumbnailAdorner; // eax
  int v11; // [rsp+30h] [rbp-38h] BYREF
  struct IUnknown *v12; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Instance = CachedSTAObject_QueryInterface(
               g_tlsThumbnailAdornerFactory,
               &v11,
               &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
               (void **)&v12);
  if ( Instance == 1 )
  {
    Instance = CThumbnailAdornerFactory::CreateInstance(v6, (void **)&v12);
    if ( Instance < 0 )
      goto LABEL_6;
    if ( v11 )
      CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v12);
  }
  if ( Instance >= 0 )
  {
    QueryInterface = v12->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CThumbnailAdornerFactory::GetThumbnailAdorner )
      ThumbnailAdorner = CThumbnailAdornerFactory::GetThumbnailAdorner((CThumbnailAdornerFactory *)v12, a1, a2, a3);
    else
      ThumbnailAdorner = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem2 *, _QWORD, struct IImageListImageDecorator **))QueryInterface)(
                           v12,
                           a1,
                           a2,
                           a3);
    Instance = ThumbnailAdorner;
  }
LABEL_6:
  ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(&v12);
  return (unsigned int)Instance;
}
