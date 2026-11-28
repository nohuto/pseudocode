/*
 * XREFs of ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B6204
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180066910 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 *     ??4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z @ 0x18019F7E4 (--4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x1801B662C (-CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x1801E63A8 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IImmersiveApplication> *__fastcall Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
        Microsoft::WRL::ComPtr<IImmersiveApplication> *this,
        const Microsoft::WRL::ComPtr<IImmersiveApplication> *other)
{
  IImmersiveApplication *ptr; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  ptr = other->ptr_;
  if ( this->ptr_ != other->ptr_ )
  {
    v5.ptr_ = (IAppLayoutItem *)other->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = ptr;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v5);
  }
  return this;
}
