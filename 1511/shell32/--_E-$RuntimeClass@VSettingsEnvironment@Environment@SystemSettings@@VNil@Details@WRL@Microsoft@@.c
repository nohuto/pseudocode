/*
 * XREFs of ??_E?$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180567A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180048FB8 (--1-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
