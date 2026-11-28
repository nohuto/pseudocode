/*
 * XREFs of ?HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1800D8300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800D6224 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::HandleNotification(__int64 a1)
{
  std::_Ref_count_base *v2; // rbx
  __int128 v3; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v4; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(a1, &v3) < 0 )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)&v3 + 1);
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 248));
    v4 = (RTL_SRWLOCK *)(a1 + 248);
    v2 = *(std::_Ref_count_base **)(a1 + 264);
    *(_OWORD *)(a1 + 256) = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)L"IsApplicable");
  }
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
