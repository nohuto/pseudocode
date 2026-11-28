/*
 * XREFs of ?HasFeatureInstallingOrFailed@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x18013DC90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HasFeatureInstallingOrFailed(
        RTL_SRWLOCK *a1,
        struct IInspectable **a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // eax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 32;
  AcquireSRWLockShared(a1 + 32);
  v5 = LODWORD(a1[33].Ptr) - 1;
  v7 = v2;
  LODWORD(v2) = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v5 <= 1, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return (unsigned int)v2;
}
