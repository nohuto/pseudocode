/*
 * XREFs of ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AppType@23@@Z @ 0x1800B4078
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18013A3AC (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(__int64 a1, char *a2, int a3)
{
  int v5; // r8d
  wchar_t *v6; // rdx

  v5 = a3 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
      v6 = L"Modern";
    else
      v6 = (wchar_t *)L"Unknown";
  }
  else
  {
    v6 = L"Desktop";
  }
  std::wstring::wstring(a2, v6);
  return a2;
}
