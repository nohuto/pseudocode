/*
 * XREFs of ?EmptyIfNull@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x18011053C
 * Callers:
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180110FBC (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

void **__fastcall EmptyIfNull(void **a1, void **a2)
{
  bool v3; // zf
  void **v4; // rdx

  v3 = a2 == 0LL;
  v4 = (void **)&pszDefault;
  if ( !v3 )
    v4 = a2;
  std::wstring::wstring(a1, v4);
  return a1;
}
