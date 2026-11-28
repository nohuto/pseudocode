/*
 * XREFs of ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E24C
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?QuerySidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@@Z @ 0x180033FD8 (-QuerySidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z @ 0x18004E4D8 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180053198 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall UtcJsonEtwReader::UtcTransform(
        void ***this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const void *a4)
{
  __int64 v8; // rbx
  void **SidByProcess; // rax
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-30h] BYREF

  utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr((char *)a2 + 16, &v10, 15LL);
  v11[0] = L"AppSessionGuidToUserSid";
  v11[1] = 23LL;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v10, v11) )
  {
    v8 = *((_QWORD *)*(&xmmword_18024C518 + 1) + 8);
    UtcJsonEtwReader::LookupProcessKey(this, &v10, *((unsigned __int16 *)a2 + 22), a3, a4);
    SidByProcess = (void **)Microsoft::Diagnostics::CAppIdMetadata::QuerySidByProcess(
                              v8,
                              (__int64)v11,
                              (unsigned __int8 *)&v10);
    std::wstring::operator=(this[38], SidByProcess);
    std::wstring::_Tidy_deallocate_only((__int64)v11);
  }
}
