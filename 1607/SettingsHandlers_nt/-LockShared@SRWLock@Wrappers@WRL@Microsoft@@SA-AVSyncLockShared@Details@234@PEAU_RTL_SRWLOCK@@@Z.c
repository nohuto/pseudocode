/*
 * XREFs of ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005ED48
 * Callers:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x180050234 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     _lambda_4260b484b873b06e9fe6cc6d20819fef_::operator() @ 0x1800CE720 (_lambda_4260b484b873b06e9fe6cc6d20819fef_--operator().c)
 *     _lambda_8175250833366ad8432fe2ed03e5af82_::operator() @ 0x1800CE9A0 (_lambda_8175250833366ad8432fe2ed03e5af82_--operator().c)
 *     _lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator() @ 0x1800CECA0 (_lambda_bc7fdeccadd18968c4f0564e9755a9be_--operator().c)
 *     _lambda_d6bd8f75d795e41ed4ead8193bb61168_::operator() @ 0x1800CEF34 (_lambda_d6bd8f75d795e41ed4ead8193bb61168_--operator().c)
 *     _lambda_dc04a457e35b0f5317f91a955c3a851d_::operator() @ 0x1800CF0F0 (_lambda_dc04a457e35b0f5317f91a955c3a851d_--operator().c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall Microsoft::WRL::Wrappers::SRWLock::LockShared(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  AcquireSRWLockShared(a2);
  *a1 = a2;
  return a1;
}
