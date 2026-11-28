/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1800BF68C
 * Callers:
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800BEB7C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

void **__fastcall std::to_wstring(void **Src, unsigned int a2)
{
  int v4; // [rsp+20h] [rbp-A8h]
  wchar_t Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  v4 = 0;
  swprintf_s(Buffer, 0x40uLL, L"%ld", a2, v4);
  std::wstring::wstring(Src, (void **)Buffer);
  return Src;
}
