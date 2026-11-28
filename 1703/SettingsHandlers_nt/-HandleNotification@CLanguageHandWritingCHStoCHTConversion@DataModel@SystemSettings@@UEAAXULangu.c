/*
 * XREFs of ?HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1800FA760
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F8664 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::HandleNotification(RTL_SRWLOCK *a1)
{
  std::_Ref_count_base *Ptr; // rbx
  PVOID v3; // rcx
  __int128 v4; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v5; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
              (__int64)a1,
              (__int64)&v4) < 0 )
  {
    Ptr = (std::_Ref_count_base *)*((_QWORD *)&v4 + 1);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 29, &v5);
    Ptr = (std::_Ref_count_base *)a1[31].Ptr;
    a1[31].Ptr = *(PVOID *)((char *)&v4 + 8);
    *((_QWORD *)&v4 + 1) = Ptr;
    v3 = a1[30].Ptr;
    a1[30].Ptr = (PVOID)v4;
    *(_QWORD *)&v4 = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)&a1[4],
      (const WCHAR *)L"IsApplicable");
  }
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
}
