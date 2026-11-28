/*
 * XREFs of ?ClearSettingUIState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CF49C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_7898972de7dbfcaa49b750c9cd38f793_@@@details@wil@@QEAA@XZ @ 0x1800CDF54 (--1-$ScopeExitFn@V_lambda_7898972de7dbfcaa49b750c9cd38f793_@@@details@wil@@QEAA@XZ.c)
 *     ?ClearAllSettingState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CF458 (-ClearAllSettingState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D032C (-InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXX.c)
 * Callees:
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 */

void __fastcall SystemSettings::DataModel::DisplayColorProfileBase::ClearSettingUIState(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  _DWORD *v1; // rcx

  *((_DWORD *)this + 66) = -1;
  v1 = (_DWORD *)*((_QWORD *)this + 34);
  if ( v1 )
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v1);
}
