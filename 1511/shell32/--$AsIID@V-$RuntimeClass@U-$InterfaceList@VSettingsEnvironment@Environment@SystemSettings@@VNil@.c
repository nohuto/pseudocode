/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180047064
 * Callers:
 *     ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047300 (-QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180046E0C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?AddRef@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x180047320 (-AddRef@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
        SystemSettings::Environment::SettingsEnvironmentImpl *a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  SystemSettings::Environment::SettingsEnvironmentImpl **v5; // r8
  const GUID *v6; // rcx
  SystemSettings::Environment::SettingsEnvironmentImpl **v7; // r8
  const GUID *v8; // r9
  int CanCastTo; // edi
  unsigned int (__fastcall *v10)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden); // rsi

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_0adb9837_6628_48d2_ad8a_3c138cdc9b62) )
    {
      *v7 = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (__int64)a1 + 8,
                    v8);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    v10 = *(unsigned int (__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden))(*(_QWORD *)*v7 + 8LL);
    if ( v10 == SystemSettings::Environment::SettingsEnvironmentImpl::AddRef )
      SystemSettings::Environment::SettingsEnvironmentImpl::AddRef(*v7);
    else
      v10(*v7);
    return (unsigned int)CanCastTo;
  }
  *v5 = a1;
  (*(void (__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
