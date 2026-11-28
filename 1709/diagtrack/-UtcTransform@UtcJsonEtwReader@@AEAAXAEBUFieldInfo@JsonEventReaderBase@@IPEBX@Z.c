/*
 * XREFs of ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013CC78
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013B280 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@@Z @ 0x1800B44CC (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128850 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z @ 0x18013AA50 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z.c)
 */

void __fastcall UtcJsonEtwReader::UtcTransform(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        __m128i *a4)
{
  __int64 v8; // rbx
  __int64 SidByProcess; // rax
  _OWORD *v10; // rax
  void *v11; // rbx
  __int128 *v12; // r8
  void *v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-30h] BYREF

  utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
    (__int64 *)a2 + 2,
    v15,
    0xFuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)&v14 = L"AppSessionGuidToUserSid";
  *((_QWORD *)&v14 + 1) = 23LL;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v15, &v14) )
  {
    v8 = *((_QWORD *)*(&xmmword_18026EAE8 + 1) + 8);
    UtcJsonEtwReader::LookupProcessKey(
      (__int64)this,
      (__int64)&v14,
      *((unsigned __int16 *)a2 + 22),
      (const char *)a3,
      a4);
    SidByProcess = Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(v8, (__int64)v15, (__int64)&v14);
    std::wstring::operator=(*((_OWORD **)this + 39), SidByProcess);
    std::wstring::_Tidy_deallocate((__int64)v15);
    v10 = operator new(0x10uLL);
    v11 = v10;
    *v10 = v14;
    v12 = (__int128 *)*((_QWORD *)this + 40);
    if ( v12 != &v14 )
    {
      v13 = *(void **)v12;
      v11 = 0LL;
      *(_QWORD *)v12 = v10;
      if ( !v13 )
        return;
      operator delete(v13);
    }
    if ( v11 )
      operator delete(v11);
  }
}
