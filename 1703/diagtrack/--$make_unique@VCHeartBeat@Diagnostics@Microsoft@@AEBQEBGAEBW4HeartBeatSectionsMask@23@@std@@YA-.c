/*
 * XREFs of ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBW4HeartBeatSectionsMask@23@@std@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEBQEBGAEBW4HeartBeatSectionsMask@Diagnostics@Microsoft@@@Z @ 0x180077188
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x1800050CC (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall std::make_unique<Microsoft::Diagnostics::CHeartBeat,unsigned short const * const &,enum Microsoft::Diagnostics::HeartBeatSectionsMask const &>(
        HKEY *a1)
{
  const void **v2; // rax
  const void *Src; // [rsp+30h] [rbp-28h] BYREF
  HKEY v5; // [rsp+70h] [rbp+18h]

  v5 = (HKEY)operator new(0x150uLL);
  v2 = std::wstring::wstring(&Src, Microsoft::Diagnostics::CHeartBeat::k_defaultHeartBeatName);
  *a1 = Microsoft::Diagnostics::CHeartBeat::CHeartBeat(v5, (HKEY)v2, 63, 0);
  return a1;
}
