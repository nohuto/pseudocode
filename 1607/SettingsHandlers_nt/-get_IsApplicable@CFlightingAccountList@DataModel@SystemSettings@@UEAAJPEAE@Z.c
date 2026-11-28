/*
 * XREFs of ?get_IsApplicable@CFlightingAccountList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801DBCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801E1778 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountList::get_IsApplicable(
        SystemSettings::DataModel::CFlightingAccountList *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx
  int Size; // ebx
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  int SettingsLoadingState; // eax
  unsigned __int8 v8; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 328, (__int64)&v12);
  v4 = *((_QWORD *)this + 25);
  v11 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           v4,
           &v11);
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SettingsLoadingState = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState(Instance);
  v8 = 1;
  if ( SettingsLoadingState != 1 || !v11 )
    v8 = 0;
  *a2 = v8;
  if ( Size < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
      (const char *)(unsigned int)Size);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return (unsigned int)Size;
}
