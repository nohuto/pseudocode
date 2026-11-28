/*
 * XREFs of ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BFEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180019518 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *__fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this,
        char a2)
{
  __int64 v4; // rcx
  HMODULE v5; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v4);
    *((_QWORD *)this + 21) = 0LL;
  }
  v5 = (HMODULE)*((_QWORD *)this + 24);
  if ( v5 )
    FreeLibrary(v5);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
