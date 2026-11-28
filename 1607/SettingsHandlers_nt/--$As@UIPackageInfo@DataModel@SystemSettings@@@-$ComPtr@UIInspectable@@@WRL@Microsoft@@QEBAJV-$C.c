/*
 * XREFs of ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802BC650
 * Callers:
 *     ?GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C0220 (-GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x1802C1568 (-GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetLogoPath@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C1DD0 (-GetLogoPath@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C31E8 (-GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C351C (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C7100 (-get_Description@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C7360 (-get_Id@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_4c2e66c9_5aa2_4510_9616_1513dae7edab,
           a2);
}
