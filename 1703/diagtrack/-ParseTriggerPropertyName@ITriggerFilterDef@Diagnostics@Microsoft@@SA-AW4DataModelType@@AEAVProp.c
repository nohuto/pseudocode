/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x180135BAC
 * Callers:
 *     ?Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180137DF0 (-Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInf.c)
 *     ?Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013FFE0 (-Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     atexit @ 0x180078D38 (atexit.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@_K@std@@YAHQEBG_K01@Z @ 0x1800D161C (--$_Traits_compare@U-$char_traits@G@std@@_K@std@@YAHQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(void ***a1)
{
  __int64 *v2; // rdi
  char v3; // si
  void **v4; // rbx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rdx
  _WORD *v7; // rcx
  void **v8; // rax
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+30h] [rbp-48h] BYREF

  v2 = &qword_18024C870;
  if ( dword_18024CA0C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 12LL) )
  {
    Init_thread_header(&dword_18024CA0C);
    if ( dword_18024CA0C == -1 )
    {
      std::wstring::wstring((const void **)&qword_18024C870, L"COUNT(");
      atexit(Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName_::_2_::_dynamic_atexit_destructor_for__k_countPrefix__);
      Init_thread_footer(&dword_18024CA0C);
    }
  }
  v3 = 0;
  v4 = *a1;
  if ( (unsigned __int64)qword_18024C888 >= 8 )
    v2 = (__int64 *)qword_18024C870;
  v5 = qword_18024C880;
  v6 = qword_18024C880;
  if ( (unsigned __int64)v4[2] < qword_18024C880 )
    v6 = (unsigned __int64)v4[2];
  if ( (unsigned __int64)v4[3] < 8 )
    v7 = *a1;
  else
    v7 = *v4;
  if ( !(unsigned int)std::_Traits_compare<std::char_traits<unsigned short>,unsigned __int64>(
                        v7,
                        v6,
                        v2,
                        qword_18024C880)
    && *(_WORD *)(*std::wstring::end(v4, &v10) - 2LL) == 41 )
  {
    v3 = 1;
    v8 = (void **)std::wstring::substr(v4, v11, v5, (unsigned __int64)v4[2] - v5 - 1);
    std::wstring::operator=(*a1, v8);
    std::wstring::_Tidy_deallocate_only((__int64)v11);
  }
  return v3;
}
