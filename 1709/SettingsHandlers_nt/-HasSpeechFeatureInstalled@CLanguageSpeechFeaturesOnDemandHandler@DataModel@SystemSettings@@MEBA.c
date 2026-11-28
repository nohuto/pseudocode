/*
 * XREFs of ?HasSpeechFeatureInstalled@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@MEBA_NXZ @ 0x18013DD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::HasSpeechFeatureInstalled(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  bool v3; // zf
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 32;
  AcquireSRWLockShared(this + 32);
  v3 = LODWORD(this[33].Ptr) == 5;
  v5 = v1;
  LOBYTE(v1) = v3;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return (char)v1;
}
