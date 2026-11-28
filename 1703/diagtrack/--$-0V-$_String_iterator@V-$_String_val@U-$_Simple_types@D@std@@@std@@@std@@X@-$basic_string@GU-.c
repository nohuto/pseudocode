/*
 * XREFs of ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x18011DBA4
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000D844 (-VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCParsingErrorInfo@23@@Z @ 0x18011F1D0 (-InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@AEBV-$basi.c)
 * Callees:
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800470FC (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??$_Construct@PEAD@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXPEADQEADUinput_iterator_tag@1@@Z @ 0x18011DE58 (--$_Construct@PEAD@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXPEADQEADUin.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::wstring::wstring(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  std::wstring::reserve(a1, a3 - a2);
  std::wstring::_Construct<char *>(a1, a2, a3);
  return a1;
}
