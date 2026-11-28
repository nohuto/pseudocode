/*
 * XREFs of _lambda_a48ff2bca93f690e3ef3341d4e92d2d3_::__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_ @ 0x180368E4C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180369690 (--_G-$CTaskWrapper@V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x180369788 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$5 @ 0x180369B78 (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x180369154 (--1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_a48ff2bca93f690e3ef3341d4e92d2d3_::__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_(__int64 *a1)
{
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 4));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
