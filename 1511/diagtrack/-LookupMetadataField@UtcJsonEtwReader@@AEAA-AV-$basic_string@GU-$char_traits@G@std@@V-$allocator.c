/*
 * XREFs of ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180031444 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180033580 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     ??4?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180033FA8 (--4-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180034000 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18007C410 (-QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800DD488 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800DD5DC (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107BEC (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall UtcJsonEtwReader::LookupMetadataField(
        __int64 a1,
        void *a2,
        const struct ProcessKey *a3,
        __int64 a4,
        void **a5,
        __int64 a6)
{
  Microsoft::Diagnostics::CAppIdMetadata *v10; // r14
  __int64 v11; // rax
  std::_Ref_count_base *v12; // rdx
  struct _GUID *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  void **v25; // rcx
  wchar_t *v26; // rdx
  std::_Ref_count_base *v27[2]; // [rsp+40h] [rbp-59h] BYREF
  _DWORD Src[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v29; // [rsp+58h] [rbp-41h]
  struct _GUID v30; // [rsp+60h] [rbp-39h] BYREF
  __int64 v31; // [rsp+70h] [rbp-29h] BYREF
  __int64 v32; // [rsp+78h] [rbp-21h]

  v29 = -2LL;
  Src[1] = 0;
  v10 = *(Microsoft::Diagnostics::CAppIdMetadata **)(*((_QWORD *)&xmmword_180176D00 + 1) + 96LL);
  *(_OWORD *)v27 = 0LL;
  if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppId")
    || (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"TargetAppId") )
  {
    v15 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v10, &v30, a3);
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v27, v15);
    if ( *(_QWORD *)v30.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v30.Data4);
    goto LABEL_21;
  }
  if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppVersion")
    || (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"TargetAppVer") )
  {
    v11 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v10, &v30, a3);
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v27, v11);
    if ( *(_QWORD *)v30.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v30.Data4);
    if ( !v27[0] )
      goto LABEL_48;
    v12 = (std::_Ref_count_base *)((char *)v27[0] + 32);
    goto LABEL_8;
  }
  if ( !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppType")
    && !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"TargetAppType") )
  {
    if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"CommandLineHash") )
    {
      Src[0] = Microsoft::Diagnostics::CAppIdMetadata::QueryCommandLineHashByProcess(v10, a3);
      v14 = (struct _GUID *)Src;
      if ( !*(_DWORD *)(a1 + 156) )
      {
        JsonBuilder::AddValue(*(_QWORD *)(a1 + 32), (int)&v30, 0, a6, a4, 248, 4, Src);
LABEL_18:
        std::wstring::wstring(a2, &unk_180176FA8);
        return a2;
      }
      v16 = 4LL;
LABEL_25:
      UtcJsonEtwReader::PushBackPartCHash(a1, a6, a4, v16, v14);
      goto LABEL_18;
    }
    if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppSessionGuid") )
    {
      v32 = 0LL;
      v17 = *(_QWORD *)(a1 + 168);
      LODWORD(v31) = *(_DWORD *)(v17 + 12);
      v18 = *(_WORD *)(v17 + 84);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v17 + 88) + 6LL;
        v20 = v18;
        do
        {
          if ( *(_WORD *)(v19 - 4) == 13 && *(_WORD *)v19 == 8 )
            v32 = **(_QWORD **)(v19 + 2);
          v19 += 16LL;
          --v20;
        }
        while ( v20 );
      }
      Microsoft::Diagnostics::CAppIdMetadata::QueryAppSessionGuidByProcess(v10, &v30, (const struct ProcessKey *)&v31);
      v14 = &v30;
      if ( !*(_DWORD *)(a1 + 156) )
      {
        JsonBuilder::AddValue(*(_QWORD *)(a1 + 32), (int)&v31, 0, a6, a4, 202, 16, &v30);
        goto LABEL_18;
      }
      v16 = 16LL;
      goto LABEL_25;
    }
    if ( !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppIdByPath") )
    {
      std::wstring::wstring((void **)a2, (void **)L"<NotSupported>");
      return a2;
    }
    v21 = std::wstring::wstring(&v31, *a5);
    v22 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(v10, &v30, v21);
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v27, v22);
    if ( *(_QWORD *)v30.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v30.Data4);
    LOBYTE(v23) = 1;
    std::wstring::_Tidy(&v31, v23, 0LL);
LABEL_21:
    v12 = v27[0];
    if ( !v27[0] )
    {
LABEL_48:
      v26 = L"<FailedLookup>";
      goto LABEL_49;
    }
LABEL_8:
    std::wstring::wstring(a2, v12);
    goto LABEL_9;
  }
  v24 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v10, &v30, a3);
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v27, v24);
  if ( *(_QWORD *)v30.Data4 )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v30.Data4);
  if ( !v27[0] )
    goto LABEL_48;
  if ( *((_DWORD *)v27[0] + 16) != 1 )
  {
    v25 = (void **)a2;
    if ( *((_DWORD *)v27[0] + 16) == 2 )
      v26 = L"Modern";
    else
      v26 = (wchar_t *)L"Unknown";
    goto LABEL_50;
  }
  v26 = L"Desktop";
LABEL_49:
  v25 = (void **)a2;
LABEL_50:
  std::wstring::wstring(v25, (void **)v26);
LABEL_9:
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  return a2;
}
