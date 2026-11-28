/*
 * XREFs of ?QueryAppDataTypeName@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AppType@23@@Z @ 0x1800B3844
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataTypeName(__int64 a1, char *a2, int a3)
{
  int v4; // r8d

  v4 = a3 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
      std::wstring::wstring(a2, (char *)L"Modern");
    else
      std::wstring::wstring(a2, (char *)L"Unknown");
  }
  else
  {
    std::wstring::wstring(a2, (char *)L"Desktop");
  }
  return a2;
}
