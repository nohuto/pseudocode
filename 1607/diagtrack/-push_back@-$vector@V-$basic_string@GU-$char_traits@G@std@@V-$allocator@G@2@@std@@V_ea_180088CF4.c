/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180088CF4
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_480a45fabf1e9dc95cbab1cd2221304f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180038510 (-_Do_call@-$_Func_impl@V_lambda_480a45fabf1e9dc95cbab1cd2221304f_@@V-$allocator@H@std@@_NAEBV-$b.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?ParseVersionString@CPicFileInfoFilter@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800E7988 (-ParseVersionString@CPicFileInfoFilter@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 *     ?PopulateGetFileAllowedList@CGetFileAction@Diagnostics@Microsoft@@CAJXZ @ 0x180119B1C (-PopulateGetFileAllowedList@CGetFileAction@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180045344 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::vector<std::wstring>::push_back(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<std::wstring>::_Reserve(a1);
    v8 = a1[1];
    if ( v8 )
      result = std::wstring::wstring(v8, a2);
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( result == a1[2] )
      result = std::vector<std::wstring>::_Reserve(a1);
    v6 = (_QWORD *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
    v7 = a1[1];
    if ( v7 )
      result = std::wstring::wstring(v7, v6);
  }
  a1[1] += 32LL;
  return result;
}
