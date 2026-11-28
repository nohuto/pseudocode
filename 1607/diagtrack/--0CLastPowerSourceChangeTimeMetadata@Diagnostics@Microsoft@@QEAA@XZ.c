/*
 * XREFs of ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E4AC
 * Callers:
 *     ??$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003E428 (--$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18003E584 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this)
{
  _QWORD *v2; // rdi
  _WORD *v3; // rax
  BOOL v4; // eax
  __int64 ACLineStatus; // rdx
  _QWORD *v6; // rax
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[4]; // [rsp+40h] [rbp-38h] BYREF

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 5) = 0LL;
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v3 = (_WORD *)*v2;
  else
    v3 = (_WORD *)((char *)this + 24);
  *v3 = 0;
  *((_DWORD *)this + 2) = 17;
  v4 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = SystemPowerStatus.ACLineStatus;
  if ( !v4 )
    ACLineStatus = 127LL;
  v6 = (_QWORD *)std::to_wstring(v9, ACLineStatus);
  std::wstring::operator=(v2, v6);
  std::wstring::_Tidy(v9, 1, 0LL);
  return this;
}
