/*
 * XREFs of ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x1800DEE28
 * Callers:
 *     ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DF0A0 (-ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E0BA0 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1AE0 (-ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

bool __fastcall std::operator!=<unsigned short>(__int64 a1)
{
  return (unsigned int)std::wstring::compare(a1, (__int64)&word_180111618) != 0;
}
