/*
 * XREFs of ??$Make@VCExtensionListItemSetting@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItemSetting@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@@Z @ 0x1800E7D60
 * Callers:
 *     ?_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z @ 0x1800EA448 (-_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@Stor.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItemSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@@Z @ 0x1800E82C8 (--0CExtensionListItemSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandler.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CExtensionListItemSetting,SystemSettings::StorageSenseHandlers::CAppTileData * &>(
        __int64 *a1,
        struct SystemSettings::StorageSenseHandlers::CAppTileData **a2)
{
  SystemSettings::DataModel::CExtensionListItemSetting *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = (SystemSettings::DataModel::CExtensionListItemSetting *)operator new(
                                                                 0xE8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::DataModel::CExtensionListItemSetting::CExtensionListItemSetting(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
