/*
 * XREFs of ?DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101640
 * Callers:
 *     ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x1800E4FE0 (-ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPa.c)
 *     ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EC624 (-ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVC.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180101F28 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  if ( (a1[1] - *a1) / 40 != 1 )
    return 0LL;
  if ( !(unsigned int)std::wstring::compare(*a1, L"_pid") )
    return 1LL;
  if ( !(unsigned int)std::wstring::compare(v1, L"_tid") )
    return 2LL;
  if ( !(unsigned int)std::wstring::compare(v1, L"_aid") )
    return 3LL;
  if ( !(unsigned int)std::wstring::compare(v1, L"_opcode") )
    return 4LL;
  if ( !(unsigned int)std::wstring::compare(v1, L"_timestamp") )
    return 5LL;
  if ( !(unsigned int)std::wstring::compare(v1, L"_appid") )
    return 6LL;
  if ( (unsigned int)std::wstring::compare(v1, L"_appver") )
    return 0LL;
  else
    return 7LL;
}
