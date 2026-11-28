/*
 * XREFs of ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082260
 * Callers:
 *     ??$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800821DC (--$make_shared@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_pt.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1800306C4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this)
{
  void **v2; // rdi
  BOOL SystemPowerStatus; // eax
  unsigned int ACLineStatus; // edx
  void **v5; // rax
  _SYSTEM_POWER_STATUS v7; // [rsp+30h] [rbp-48h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-38h] BYREF

  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (void **)((char *)this + 24);
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 2) = 17;
  SystemPowerStatus = GetSystemPowerStatus(&v7);
  ACLineStatus = v7.ACLineStatus;
  if ( !SystemPowerStatus )
    ACLineStatus = 127;
  v5 = (void **)std::to_wstring(Src, ACLineStatus);
  std::wstring::operator=(v2, v5);
  std::wstring::_Tidy(Src, 1, 0LL);
  return this;
}
