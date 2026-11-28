/*
 * XREFs of _lambda_258955e7fbcf9cf5f77188523172bb4c_::__lambda_258955e7fbcf9cf5f77188523172bb4c_ @ 0x180368E1C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180369640 (--_E-$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x180369788 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$9 @ 0x180369BB4 (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x180369154 (--1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_258955e7fbcf9cf5f77188523172bb4c_::__lambda_258955e7fbcf9cf5f77188523172bb4c_(__int64 *a1)
{
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
