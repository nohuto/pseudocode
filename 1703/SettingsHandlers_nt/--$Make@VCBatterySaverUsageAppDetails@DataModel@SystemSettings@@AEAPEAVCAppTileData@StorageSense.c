/*
 * XREFs of ??$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@AEANAEANAEANAEAPEAUHSTRING__@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@AEAN11AEAPEAUHSTRING__@@AEA_N@Z @ 0x18009A600
 * Callers:
 *     ?_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@NNNPEAUHSTRING__@@_N@Z @ 0x18009AC40 (-_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180096310 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ??0CBatterySaverUsageAppDetails@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@NNNPEAUHSTRING__@@_N@Z @ 0x1800A2F70 (--0CBatterySaverUsageAppDetails@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHand.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageAppDetails,SystemSettings::StorageSenseHandlers::CAppTileData * &,double &,double &,double &,HSTRING__ * &,bool &>(
        __int64 *a1,
        struct SystemSettings::StorageSenseHandlers::CAppTileData **a2,
        double *a3,
        double *a4,
        double *a5,
        HSTRING *a6,
        bool *a7)
{
  SystemSettings::DataModel::CBatterySaverUsageAppDetails *v11; // rax
  __int64 v12; // rax

  *a1 = 0LL;
  v11 = (SystemSettings::DataModel::CBatterySaverUsageAppDetails *)operator new(
                                                                     0x120uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = SystemSettings::DataModel::CBatterySaverUsageAppDetails::CBatterySaverUsageAppDetails(
            v11,
            *a2,
            *a3,
            *a4,
            *a5,
            *a6,
            *a7);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(a1, v12);
  }
  return a1;
}
