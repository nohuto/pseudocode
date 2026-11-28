/*
 * XREFs of ?ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800E5778
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E41F0 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EBAF0 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18002D840 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     atexit @ 0x180050CFC (atexit.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rbx
  char v4; // si
  unsigned __int64 v5; // rax
  _QWORD *v6; // r10
  _QWORD *v7; // rax
  _QWORD v9[4]; // [rsp+38h] [rbp-30h] BYREF

  v3 = &`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::k_countPrefix;
  if ( (`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::`local static guard' & 1) == 0 )
  {
    `Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::`local static guard' |= 1u;
    std::wstring::wstring(
      (char *)&`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::k_countPrefix,
      (char *)L"COUNT(");
    atexit(`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::`dynamic atexit destructor for 'k_countPrefix'');
  }
  v4 = 0;
  v5 = -1LL;
  if ( qword_1801CF458 != -1 )
    v5 = qword_1801CF458;
  if ( (unsigned __int64)qword_1801CF460 >= 8 )
    v3 = (__int64 *)`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::k_countPrefix;
  if ( !(unsigned int)std::wstring::compare(*a2, (__int64)a2, qword_1801CF458, v3, v5)
    && *(_WORD *)std::wstring::back((_QWORD *)*a2) == 41 )
  {
    v4 = 1;
    v7 = (_QWORD *)std::wstring::substr(v6, (__int64)v9, qword_1801CF458, v6[2] - qword_1801CF458 - 1);
    std::wstring::operator=((_QWORD *)*a2, v7);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  return v4;
}
