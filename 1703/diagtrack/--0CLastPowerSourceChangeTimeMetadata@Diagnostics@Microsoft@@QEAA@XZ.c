/*
 * XREFs of ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001E14
 * Callers:
 *     ??$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180001D98 (--$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180001ED0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this)
{
  char *v2; // rdi
  BOOL SystemPowerStatus; // eax
  __int64 ACLineStatus; // rdx
  void *v5; // rax
  _SYSTEM_POWER_STATUS v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF

  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (char *)this + 24;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 2) = 17;
  SystemPowerStatus = GetSystemPowerStatus(&v7);
  ACLineStatus = v7.ACLineStatus;
  if ( !SystemPowerStatus )
    ACLineStatus = 127LL;
  v5 = (void *)std::to_wstring(v8, ACLineStatus);
  std::wstring::operator=(v2, v5);
  std::wstring::_Tidy_deallocate_only(v8);
  return this;
}
