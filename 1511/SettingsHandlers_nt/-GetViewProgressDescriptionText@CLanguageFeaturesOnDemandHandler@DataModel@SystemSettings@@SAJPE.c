/*
 * XREFs of ?GetViewProgressDescriptionText@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x180146C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001C27C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18002CFF0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetViewProgressDescriptionText(
        RTL_SRWLOCK *a1,
        struct IInspectable **a2)
{
  struct IInspectable **v4; // r8
  wchar_t *v5; // rcx
  unsigned int ResourceStringValue; // ebx
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 28, &v8);
  v5 = L"SystemSettings_Language_LanguageFeatureOnDemandInstallationFailedDetails";
  if ( LODWORD(a1[29].Ptr) != 2 )
    v5 = L"SystemSettings_Language_LanguageFeatureOnDemandViewProgress";
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v5, a2, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return ResourceStringValue;
}
