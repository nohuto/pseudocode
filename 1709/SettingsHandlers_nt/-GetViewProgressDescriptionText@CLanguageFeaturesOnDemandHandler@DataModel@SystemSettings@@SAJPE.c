/*
 * XREFs of ?GetViewProgressDescriptionText@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x18013D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetViewProgressDescriptionText(
        RTL_SRWLOCK *a1,
        struct IInspectable **a2)
{
  RTL_SRWLOCK *v4; // rbx
  struct IInspectable **v5; // r8
  wchar_t *v6; // rcx
  unsigned int ResourceStringValue; // ebx
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 + 32;
  AcquireSRWLockShared(a1 + 32);
  v9 = v4;
  v6 = L"SystemSettings_Language_LanguageFeatureOnDemandInstallationFailedDetails";
  if ( LODWORD(a1[33].Ptr) != 2 )
    v6 = L"SystemSettings_Language_LanguageFeatureOnDemandViewProgress";
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v6, a2, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return ResourceStringValue;
}
