/*
 * XREFs of ?AddRef@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x180047320
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180047064 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@.c)
 *     ?AddRef@SettingsEnvironmentImpl@Environment@SystemSettings@@W7EAAKXZ @ 0x180185210 (-AddRef@SettingsEnvironmentImpl@Environment@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::AddRef(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 3);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v1 + 1, v1);
    if ( v4 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
