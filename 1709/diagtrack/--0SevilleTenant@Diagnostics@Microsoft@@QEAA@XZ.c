/*
 * XREFs of ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140FA0
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F06C (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x180130ED8 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x180140810 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014113C (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x1801417B8 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x18015B8D4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SevilleTenant *__fastcall Microsoft::Diagnostics::SevilleTenant::SevilleTenant(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  char *v2; // rax
  char v4[48]; // [rsp+28h] [rbp-30h] BYREF
  Microsoft::Diagnostics::TriggerBuffer *v5; // [rsp+68h] [rbp+10h]

  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::SevilleTenant::`vftable';
  v2 = std::wstring::wstring(v4, L"Seville");
  Microsoft::Diagnostics::HeartBeat::HeartBeat((char *)this + 120, v2, 11LL);
  v5 = (Microsoft::Diagnostics::TriggerBuffer *)operator new(0xA0uLL);
  *((_QWORD *)this + 60) = Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(v5, 0LL);
  *((_QWORD *)this + 61) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 496), 258);
  *((_BYTE *)this + 576) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 584), 258);
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_BYTE *)this + 680) = 0;
  if ( Microsoft::Diagnostics::Tenant::ReadFromRegistry(this) )
    Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  else
    Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(this, 0LL);
  return this;
}
