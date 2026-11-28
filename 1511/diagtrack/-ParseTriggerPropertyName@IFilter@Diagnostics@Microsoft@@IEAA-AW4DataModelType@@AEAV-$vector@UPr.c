/*
 * XREFs of ?ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800DEF74
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180050330 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800573D0 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18003C8D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(__int64 a1, void ***a2)
{
  __int64 *v3; // rbx
  char v4; // si
  unsigned __int64 v5; // rax
  void **v6; // rbx
  void **v7; // rax
  void *v9[4]; // [rsp+38h] [rbp-30h] BYREF

  v3 = &`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::k_countPrefix;
  if ( (`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::`local static guard' & 1) == 0 )
  {
    `Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::`local static guard' |= 1u;
    std::wstring::wstring(
      (void **)&`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::k_countPrefix,
      (void **)L"COUNT(");
    atexit((void (__cdecl *)())`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::`dynamic atexit destructor for 'k_countPrefix'');
  }
  v4 = 0;
  v5 = -1LL;
  if ( qword_180177028 != -1 )
    v5 = qword_180177028;
  if ( (unsigned __int64)qword_180177030 >= 8 )
    v3 = (__int64 *)`Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName'::`2'::k_countPrefix;
  if ( !(unsigned int)std::wstring::compare(*a2, (__int64)a2, qword_180177028, v3, v5) )
  {
    v6 = *a2;
    if ( *(_WORD *)std::wstring::back((__int64)*a2) == 41 )
    {
      v4 = 1;
      v7 = (void **)std::wstring::substr(v6, v9, qword_180177028, (unsigned __int64)v6[2] - qword_180177028 - 1);
      std::wstring::operator=(*a2, v7);
      std::wstring::_Tidy(v9, 1, 0LL);
    }
  }
  return v4;
}
