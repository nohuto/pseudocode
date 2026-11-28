/*
 * XREFs of ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180032E78
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180009624 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     GetSettingsEnvironmentInstance @ 0x180093950 (GetSettingsEnvironmentInstance.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x1802DF498 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180032C6C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032CA4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnvironment@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x18008963C (--$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnviro.c)
 *     ??$Make@VSettingsEnvironmentImpl@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSettingsEnvironmentImpl@Environment@SystemSettings@@@12@XZ @ 0x18008BCE0 (--$Make@VSettingsEnvironmentImpl@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800907E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Environment::GetSettingsEnvironment(
        struct IInspectable **this,
        struct SystemSettings::Environment::SettingsEnvironment **a2)
{
  int v3; // ebx
  struct IInspectable **v5; // rax
  struct IInspectable *v6; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl **v7; // rcx
  __int64 v8; // rax
  _RTL_CRITICAL_SECTION *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IInspectable *v10; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v11; // [rsp+60h] [rbp+30h] BYREF
  struct IInspectable *v12; // [rsp+68h] [rbp+38h] BYREF

  v9[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::g_csEnvironmentLock, v9);
  v10 = 0LL;
  v3 = Microsoft::WRL::WeakRef::InternalResolve(
         &SystemSettings::Environment::g_EnvironmentWR,
         &GUID_0adb9837_6628_48d2_ad8a_3c138cdc9b62,
         &v10);
  if ( v3 >= 0 && v10 )
  {
LABEL_3:
    if ( v3 >= 0 )
    {
      v3 = Microsoft::WRL::WeakRef::InternalResolve(
             &SystemSettings::Environment::g_EnvironmentWR,
             &GUID_0adb9837_6628_48d2_ad8a_3c138cdc9b62,
             this);
      if ( !*this )
        v3 = -2147418113;
    }
    goto LABEL_6;
  }
  v5 = (struct IInspectable **)Microsoft::WRL::Details::Make<SystemSettings::Environment::SettingsEnvironmentImpl>(&v11);
  v6 = *v5;
  *v5 = 0LL;
  v12 = v10;
  v10 = v6;
  Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((SystemSettings::Environment::SettingsEnvironmentImpl **)&v12);
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*((void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl **))*v7 + 2))(v7);
  }
  if ( !v10 )
  {
    v3 = -2147024882;
    goto LABEL_6;
  }
  v3 = SystemSettings::Environment::SettingsEnvironmentImpl::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)v10);
  if ( v3 >= 0 )
  {
    v11 = &SystemSettings::Environment::g_EnvironmentWR;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v11);
    v3 = Microsoft::WRL::AsWeak<SystemSettings::Environment::SettingsEnvironment>(v10, v8);
    goto LABEL_3;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((SystemSettings::Environment::SettingsEnvironmentImpl **)&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v9);
  return (unsigned int)v3;
}
