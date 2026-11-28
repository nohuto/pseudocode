/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180065DF4
 * Callers:
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000CCCC (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180065E60 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring>::push_back(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rdi
  _QWORD *v8; // rcx

  result = (_QWORD *)a1[1];
  if ( a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == (_QWORD *)a1[2] )
      result = (_QWORD *)std::vector<std::wstring>::_Reserve(a1);
    v5 = (_QWORD *)a1[1];
    if ( v5 )
      result = std::wstring::wstring(v5, a2);
  }
  else
  {
    v6 = (unsigned __int64)a2 - *a1;
    if ( result == (_QWORD *)a1[2] )
      result = (_QWORD *)std::vector<std::wstring>::_Reserve(a1);
    v7 = (_QWORD *)(*a1 + (v6 & 0xFFFFFFFFFFFFFFE0uLL));
    v8 = (_QWORD *)a1[1];
    if ( v8 )
      result = std::wstring::wstring(v8, v7);
  }
  a1[1] += 32LL;
  return result;
}
