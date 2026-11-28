/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004DEC4
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013364 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY05$$CBG@Z @ 0x18004D764 (--$-8GU-$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18006A758 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        char *a4)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __m128i v12; // xmm6
  void **v13; // rax
  void **v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  Microsoft::Diagnostics::CAppIdKey *v17; // r15
  std::_Ref_count_base *v18; // rcx
  __m128i v19[2]; // [rsp+20h] [rbp-60h] BYREF
  __m128i Src[2]; // [rsp+40h] [rbp-40h] BYREF

  v4 = a3;
  if ( !*((_QWORD *)this + 39) )
  {
    v19[0].m128i_i64[0] = (__int64)operator new(0x98uLL);
    v16 = v19[0].m128i_i64[0];
    memset((void *)v19[0].m128i_i64[0], 0, 0x98uLL);
    *(_QWORD *)(v19[0].m128i_i64[0] + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 7LL;
    *(_WORD *)v16 = 0;
    *(_QWORD *)(v16 + 48) = 0LL;
    *(_QWORD *)(v16 + 56) = 7LL;
    *(_WORD *)(v16 + 32) = 0;
    *(_QWORD *)(v16 + 80) = 0LL;
    *(_QWORD *)(v16 + 88) = 7LL;
    *(_WORD *)(v16 + 64) = 0;
    *(_QWORD *)(v16 + 96) = 0LL;
    *(_QWORD *)(v16 + 104) = 0LL;
    *(_QWORD *)(v16 + 112) = 0LL;
    *(_QWORD *)(v16 + 136) = 0LL;
    *(_QWORD *)(v16 + 144) = 7LL;
    *(_WORD *)(v16 + 120) = 0;
    v17 = (Microsoft::Diagnostics::CAppIdKey *)*((_QWORD *)this + 39);
    *((_QWORD *)this + 39) = v16;
    if ( v17 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)v17 + 120);
      v18 = (std::_Ref_count_base *)*((_QWORD *)v17 + 14);
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
      Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v17);
      operator delete(v17);
    }
  }
  v8 = *((_QWORD *)a2 + 3);
  if ( v8 < 0xC )
    __int2c();
  v9 = v8 - 12;
  v10 = -1LL;
  if ( v9 != -1 )
    v10 = v9;
  v11 = *((_QWORD *)a2 + 2);
  v19[0].m128i_i64[1] = v10;
  v19[0].m128i_i64[0] = v11 + 24;
  v12 = v19[0];
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
         v19,
         (char *)L"ImageFileName") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 39) + 104LL);
    if ( *((_WORD *)a2 + 22) != 300 && *((_WORD *)a2 + 22) != 1 )
      return;
    std::wstring::wstring((__int64)Src, a4, v4 >> 1);
    v13 = (void **)std::wstring::wstring(v19, Src);
    v14 = (void **)*((_QWORD *)this + 39);
LABEL_16:
    v15 = (__int64)v13;
    std::wstring::operator=(v14, v13);
    std::wstring::_Tidy_deallocate_only(v15);
    goto LABEL_17;
  }
  v19[0] = v12;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
         v19,
         (char *)L"PackageName") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 39) + 104LL);
    if ( *((_WORD *)a2 + 22) != 1 && *((_WORD *)a2 + 22) != 300 )
      return;
    std::wstring::wstring((__int64)Src, a4, v4 >> 1);
    v13 = (void **)std::wstring::wstring(v19, Src);
    v14 = (void **)(*((_QWORD *)this + 39) + 32LL);
    goto LABEL_16;
  }
  v19[0] = v12;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
         v19,
         (char *)L"PRAID") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 39) + 104LL);
    if ( *((_WORD *)a2 + 22) != 1 && *((_WORD *)a2 + 22) != 300 )
      return;
    std::wstring::wstring((__int64)Src, a4, v4 >> 1);
    v13 = (void **)std::wstring::wstring(v19, Src);
    v14 = (void **)(*((_QWORD *)this + 39) + 64LL);
    goto LABEL_16;
  }
  v19[0] = v12;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
         v19,
         (char *)L"ImageChecksum") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 39) + 104LL);
    if ( *((_WORD *)a2 + 22) == 8 )
      *(_DWORD *)(*((_QWORD *)this + 39) + 96LL) = *(_DWORD *)a4;
  }
  else
  {
    v19[0].m128i_i64[1] = 18LL;
    v19[0].m128i_i64[0] = (__int64)L"ImageTimeDateStamp";
    Src[0] = v12;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(Src, v19) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 39) + 104LL);
      if ( *((_WORD *)a2 + 22) == 8 )
        *(_DWORD *)(*((_QWORD *)this + 39) + 100LL) = *(_DWORD *)a4;
    }
    else
    {
      Src[0] = v12;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
             Src,
             (char *)L"Commandline")
        && (*((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1) )
      {
        std::wstring::wstring((__int64)Src, a4, v4 >> 1);
        std::wstring::operator=((void **)(*((_QWORD *)this + 39) + 120LL), (void **)Src);
LABEL_17:
        std::wstring::_Tidy_deallocate_only((__int64)Src);
      }
    }
  }
}
