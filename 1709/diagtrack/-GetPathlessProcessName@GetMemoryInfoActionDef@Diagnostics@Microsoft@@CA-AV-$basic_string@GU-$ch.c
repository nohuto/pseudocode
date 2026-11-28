/*
 * XREFs of ?GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x1801910A4
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x1801906D4 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x18003A690 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z @ 0x18003DDD0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E938 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName(__m128i *a1, __int64 a2)
{
  __m128i *v3; // rcx
  __int64 v4; // rax
  __m128i v6; // [rsp+28h] [rbp-28h] BYREF
  __m128i si128; // [rsp+38h] [rbp-18h]

  if ( *(_WORD *)(a2 + 56) )
  {
    std::wstring::wstring(
      (__int64)&v6,
      *(const void **)(a2 + 64),
      (unsigned __int64)*(unsigned __int16 *)(a2 + 56) >> 1);
    v3 = &v6;
    if ( si128.m128i_i64[1] >= 8uLL )
      v3 = (__m128i *)v6.m128i_i64[0];
    v4 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v3, si128.m128i_i64[0], 0xFFFFFFFFFFFFFFFFuLL, 92);
    if ( v4 != -1 )
      std::wstring::erase(&v6, 0LL, v4 + 1);
    Microsoft::Diagnostics::Utils::String::ToLowercase(v6.m128i_i8);
    *a1 = v6;
    a1[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v6.m128i_i16[0] = 0;
    std::wstring::_Tidy_deallocate((__int64)&v6);
  }
  else
  {
    std::wstring::wstring(a1->m128i_i8, L"N/A");
  }
  return a1;
}
