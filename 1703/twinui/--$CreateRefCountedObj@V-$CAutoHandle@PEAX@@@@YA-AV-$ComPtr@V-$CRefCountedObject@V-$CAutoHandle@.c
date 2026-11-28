/*
 * XREFs of ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x1803760F8
 * Callers:
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1803791FC (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CreateRefCountedObj<CAutoHandle<void *>>(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  CRefCountedObject<CAutoHandle<void *> > *v2; // rax

  v2 = (CRefCountedObject<CAutoHandle<void *> > *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    v2->_obj = 0LL;
    v2->_cRef = 0;
    v2->__vftable = (CRefCountedObject<CAutoHandle<void *> >_vtbl *)CRefCountedObject<CAutoHandle<void *>>::`vftable';
  }
  result->ptr_ = (IAppLayoutItem *)v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
