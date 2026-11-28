/*
 * XREFs of ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEBQEBG@std@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEBQEBG@Z @ 0x18004F910
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013730 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CHeartBeat,unsigned short const * const &>(__int64 *a1)
{
  char *v2; // rax
  char v4[40]; // [rsp+30h] [rbp-28h] BYREF
  void *v5; // [rsp+68h] [rbp+10h]

  v5 = operator new(0x108uLL);
  v2 = std::wstring::wstring(v4, (char *)Microsoft::Diagnostics::CHeartBeat::k_defaultHeartBeatName);
  *a1 = Microsoft::Diagnostics::CHeartBeat::CHeartBeat((__int64)v5, (__int64)v2);
  return a1;
}
