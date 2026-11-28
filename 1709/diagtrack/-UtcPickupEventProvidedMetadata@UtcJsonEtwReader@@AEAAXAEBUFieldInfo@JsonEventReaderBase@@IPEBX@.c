/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013C6BC
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013B280 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0A94 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800B5028 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128850 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // r12
  __int64 v8; // rbx
  Microsoft::Diagnostics::AppIdKey *v9; // r15
  std::_Ref_count_base *v10; // rcx
  __int128 v11; // xmm6
  int v12; // r8d
  __int64 v13; // r15
  _OWORD *v14; // rcx
  __int128 v15; // xmm0
  __m128i v16; // xmm1
  _OWORD v17[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v18; // [rsp+40h] [rbp-29h] BYREF
  __m128i si128; // [rsp+50h] [rbp-19h]

  v4 = a3;
  if ( !*((_QWORD *)this + 41) )
  {
    *(_QWORD *)&v17[0] = operator new(0x98uLL);
    v8 = *(_QWORD *)&v17[0];
    memset(*(void **)&v17[0], 0, 0x98uLL);
    *(_QWORD *)(*(_QWORD *)&v17[0] + 16LL) = 0LL;
    *(_QWORD *)(v8 + 24) = 7LL;
    *(_WORD *)v8 = 0;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 56) = 7LL;
    *(_WORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 80) = 0LL;
    *(_QWORD *)(v8 + 88) = 7LL;
    *(_WORD *)(v8 + 64) = 0;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 104) = 0LL;
    *(_QWORD *)(v8 + 112) = 0LL;
    *(_QWORD *)(v8 + 136) = 0LL;
    *(_QWORD *)(v8 + 144) = 7LL;
    *(_WORD *)(v8 + 120) = 0;
    v9 = (Microsoft::Diagnostics::AppIdKey *)*((_QWORD *)this + 41);
    *((_QWORD *)this + 41) = v8;
    if ( v9 )
    {
      std::wstring::_Tidy_deallocate((__int64)v9 + 120);
      v10 = (std::_Ref_count_base *)*((_QWORD *)v9 + 14);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      Microsoft::Diagnostics::AppIdKey::~AppIdKey(v9);
      operator delete(v9);
    }
  }
  utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
    (__int64 *)a2 + 2,
    &v18,
    0xCuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  v11 = v18;
  *(_QWORD *)&v17[0] = L"ImageFileName";
  v13 = (unsigned int)(v12 + 1);
  *((_QWORD *)&v17[0] + 1) = v13;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v18, v17) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 41) + 104LL));
    if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
    {
      std::wstring::wstring((__int64)&v18, a4, v4 >> 1);
      v14 = (_OWORD *)*((_QWORD *)this + 41);
LABEL_10:
      v15 = v18;
      LOWORD(v18) = 0;
      v16 = si128;
      v17[0] = v15;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v17[1] = v16;
      std::wstring::operator=(v14, (__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v17);
LABEL_29:
      std::wstring::_Tidy_deallocate((__int64)&v18);
    }
  }
  else
  {
    *(_QWORD *)&v17[0] = L"PackageName";
    *((_QWORD *)&v17[0] + 1) = 11LL;
    v18 = v17[0];
    v17[0] = v11;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v17, &v18) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 41) + 104LL));
      if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
      {
        std::wstring::wstring((__int64)&v18, a4, v4 >> 1);
        v14 = (_OWORD *)(*((_QWORD *)this + 41) + 32LL);
        goto LABEL_10;
      }
    }
    else
    {
      *((_QWORD *)&v17[0] + 1) = 5LL;
      *(_QWORD *)&v17[0] = L"PRAID";
      v18 = v17[0];
      v17[0] = v11;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v17, &v18) )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 41) + 104LL));
        if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
        {
          std::wstring::wstring((__int64)&v18, a4, v4 >> 1);
          v14 = (_OWORD *)(*((_QWORD *)this + 41) + 64LL);
          goto LABEL_10;
        }
      }
      else
      {
        *((_QWORD *)&v17[0] + 1) = v13;
        *(_QWORD *)&v17[0] = L"ImageChecksum";
        v18 = v17[0];
        v17[0] = v11;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v17, &v18) )
        {
          std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 41) + 104LL));
          if ( *((_WORD *)a2 + 22) == 8 )
            *(_DWORD *)(*((_QWORD *)this + 41) + 96LL) = *a4;
        }
        else
        {
          *((_QWORD *)&v17[0] + 1) = 18LL;
          *(_QWORD *)&v17[0] = L"ImageTimeDateStamp";
          v18 = v17[0];
          v17[0] = v11;
          if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v17, &v18) )
          {
            std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 41) + 104LL));
            if ( *((_WORD *)a2 + 22) == 8 )
              *(_DWORD *)(*((_QWORD *)this + 41) + 100LL) = *a4;
          }
          else
          {
            *((_QWORD *)&v17[0] + 1) = 11LL;
            *(_QWORD *)&v17[0] = L"Commandline";
            v18 = v17[0];
            v17[0] = v11;
            if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v17, &v18)
              && (*((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1) )
            {
              std::wstring::wstring((__int64)&v18, a4, v4 >> 1);
              std::wstring::operator=((_OWORD *)(*((_QWORD *)this + 41) + 120LL), (__int64)&v18);
              goto LABEL_29;
            }
          }
        }
      }
    }
  }
}
