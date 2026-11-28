/*
 * XREFs of ??$CreateRefCountedObj@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@@WRL@Microsoft@@XZ @ 0x18044ABAC
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x18044B2AC (-RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDeskto.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CreateRefCountedObj<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *v2; // rax
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *v3; // rdi

  v2 = (CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *)operator new(
                                                                                               0x38uLL,
                                                                                               &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(
      &v2->VirtualDesktopAnimationSyncNotificationInstance::MarshalledData,
      0,
      sizeof(v2->VirtualDesktopAnimationSyncNotificationInstance::MarshalledData));
    v3->oldDesktop.ptr_ = 0LL;
    v3->newDesktop.ptr_ = 0LL;
    v3->callbacks.ptr_ = 0LL;
    v3->lock.m_lock.Value = 0LL;
    v3->success = 0;
    v3->_cRef = 0;
    v3->__vftable = (CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>_vtbl *)CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  result->ptr_ = (IAppLayoutItem *)v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
