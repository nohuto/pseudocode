/*
 * XREFs of ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY00$$CBG@nstd@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEAY00$$CBG@Z @ 0x180027BBC
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E84C (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CETWTrigger,_GUID &,std::wstring const &,unsigned short const (&)[1]>(
        __int64 *a1,
        __int64 a2,
        void *a3)
{
  __int64 v6; // rbx
  void *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  _BYTE Src[32]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v12[40]; // [rsp+58h] [rbp-40h] BYREF

  v6 = 0LL;
  v7 = operator new(0x1A0uLL);
  if ( v7 )
  {
    v8 = std::wstring::wstring(Src, word_180111618);
    v9 = std::wstring::wstring(v12, a3);
    v6 = Microsoft::Diagnostics::CETWTrigger::CETWTrigger(v7, a2, v9, v8, 0, -2LL);
  }
  *a1 = v6;
  return a1;
}
