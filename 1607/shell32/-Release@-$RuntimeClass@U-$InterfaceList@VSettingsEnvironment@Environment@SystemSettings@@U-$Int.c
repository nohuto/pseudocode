/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800357B0
 * Callers:
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x180033030 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801C2350 (-Release@-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@SystemSet_ea_1801C2350.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801C2360 (-Release@-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@SystemSet_ea_1801C2360.c)
 * Callees:
 *     ??_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180035320 (--_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2420 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        volatile int *a2)
{
  signed __int64 v2; // rax
  SystemSettings::Environment::SettingsEnvironmentImpl *v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt
  SystemSettings::Environment::SettingsEnvironmentImpl *(__fastcall *v6)(SystemSettings::Environment::SettingsEnvironmentImpl *, char); // rax
  void (*v7)(void); // rax

  v2 = *((_QWORD *)this + 6);
  v3 = this;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 6, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
    {
      v6 = *(SystemSettings::Environment::SettingsEnvironmentImpl *(__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *, char))(*(_QWORD *)v3 + 48LL);
      if ( v6 == SystemSettings::Environment::SettingsEnvironmentImpl::`vector deleting destructor' )
        SystemSettings::Environment::SettingsEnvironmentImpl::`vector deleting destructor'(v3, 1);
      else
        v6(v3, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v7 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v7();
    }
  }
  return v4;
}
