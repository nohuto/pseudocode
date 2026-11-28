/*
 * XREFs of ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18004E540
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E330 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180011CB4 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_t.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001F278 (--4-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180032C6C (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataTypeName@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AppType@23@@Z @ 0x180033F94 (-QueryAppDataTypeName@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_trait.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x180034090 (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 *     ?QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x180034138 (-QueryCommandLineHashByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryAppDataByAppIdKey@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800341B0 (-QueryAppDataByAppIdKey@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY05$$CBG@Z @ 0x18004D764 (--$-8GU-$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY0BA@$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY0BA@$$CBG@Z @ 0x18004D7AC (--$-8GU-$char_traits@G@utl@@AEAY0BA@$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@ut.c)
 *     ??$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x18004DDA4 (--$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ??$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBI@Z @ 0x18004DE14 (--$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??4?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005848C (--4-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106AA4 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 */

// Hidden C++ exception states: #wind=2
const void **__fastcall UtcJsonEtwReader::LookupMetadataField(
        __int64 a1,
        const void **a2,
        const struct ProcessKey *a3,
        char **a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  Microsoft::Diagnostics::CAppIdMetadata *v11; // r15
  struct _GUID v12; // xmm1
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v18; // rsi
  std::_Ref_count_base **v19; // rdx
  std::_Ref_count_base **v20; // rcx
  struct _GUID v21; // xmm1
  __int64 v22; // rcx
  wchar_t *v23; // rdx
  std::_Ref_count_base *v24; // rdx
  const void **v25; // rdx
  __int64 *v26; // rax
  __int64 *v27; // rax
  int CommandLineHashByProcess; // eax
  __int64 *AppDataByAppIdKey; // rax
  std::_Ref_count_base *v30; // rax
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  std::_Ref_count_base *v34[2]; // [rsp+30h] [rbp-61h] BYREF
  _DWORD v35[2]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v36; // [rsp+48h] [rbp-49h]
  struct _GUID v37; // [rsp+50h] [rbp-41h] BYREF
  std::_Ref_count_base *v38[2]; // [rsp+60h] [rbp-31h] BYREF

  v36 = -2LL;
  v35[1] = 0;
  v11 = (Microsoft::Diagnostics::CAppIdMetadata *)*((_QWORD *)*(&xmmword_18024C518 + 1) + 8);
  *(_OWORD *)v34 = 0LL;
  if ( a5 )
  {
    v18 = *(_QWORD *)(a1 + 312);
    if ( !v18 )
    {
      std::wstring::wstring(a2, L"<NoEventDataProvided>");
      return a2;
    }
    *(_OWORD *)v38 = *(_OWORD *)a4;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[16],0>((char **)v38) )
    {
      v35[0] = 0;
      if ( !*(_QWORD *)(v18 + 136) )
        goto LABEL_47;
      CommandLineHashByProcess = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(v18 + 120);
LABEL_46:
      v35[0] = CommandLineHashByProcess;
LABEL_47:
      UtcJsonEtwReader::AddMetadataFieldSimpleValue<unsigned int>(a1, a2, a7, a4, (char *)v35);
      return a2;
    }
    if ( *(_QWORD *)(v18 + 104) )
    {
      v19 = (std::_Ref_count_base **)(v18 + 104);
      v20 = v34;
    }
    else
    {
      AppDataByAppIdKey = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByAppIdKey((__int64)v11, v38, v18);
      std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::operator=(
        v34,
        AppDataByAppIdKey);
      if ( v38[1] )
        std::_Ref_count_base::_Decref(v38[1]);
      v20 = (std::_Ref_count_base **)(*(_QWORD *)(a1 + 312) + 104LL);
      v19 = v34;
    }
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v20, v19);
    *(_OWORD *)v38 = *(_OWORD *)a4;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
           (__m128i *)v38,
           (char *)L"AppId")
      || (*(_OWORD *)v38 = *(_OWORD *)a4,
          utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
            (__m128i *)v38,
            (char *)L"TargetAppId")) )
    {
      v25 = (const void **)v34[0];
      goto LABEL_32;
    }
    *(_OWORD *)v38 = *(_OWORD *)a4;
    if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
            (__m128i *)v38,
            (char *)L"AppVersion") )
    {
      v38[0] = (std::_Ref_count_base *)L"TargetAppVer";
      v38[1] = (std::_Ref_count_base *)12;
      v21 = *(struct _GUID *)a4;
      v37 = *(struct _GUID *)a4;
      if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v37, v38) )
      {
        v38[0] = (std::_Ref_count_base *)L"AppType";
        v38[1] = (std::_Ref_count_base *)7;
        v37 = *(struct _GUID *)v38;
        *(struct _GUID *)v38 = v21;
        if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v38, &v37) )
        {
          v37 = v21;
          if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
                  (__m128i *)&v37,
                  (char *)L"TargetAppType") )
            goto LABEL_28;
        }
        v30 = v34[0];
        goto LABEL_52;
      }
    }
    v24 = v34[0];
LABEL_31:
    v25 = (const void **)((char *)v24 + 32);
LABEL_32:
    std::wstring::wstring(a2, v25);
    goto LABEL_33;
  }
  v37 = *(struct _GUID *)a4;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
         (__m128i *)&v37,
         (char *)L"AppId")
    || (v37 = *(struct _GUID *)a4,
        utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
          (__m128i *)&v37,
          (char *)L"TargetAppId")) )
  {
    v26 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess((__int64)v11, &v37, (__int64)a3);
    std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::operator=(
      v34,
      v26);
    if ( *(_QWORD *)v37.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v37.Data4);
LABEL_37:
    v25 = (const void **)v34[0];
    if ( !v34[0] )
    {
LABEL_55:
      v23 = L"<FailedLookup>";
      goto LABEL_29;
    }
    goto LABEL_32;
  }
  v37 = *(struct _GUID *)a4;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
         (__m128i *)&v37,
         (char *)L"AppVersion")
    || (v38[0] = (std::_Ref_count_base *)L"TargetAppVer",
        v38[1] = (std::_Ref_count_base *)12,
        v37 = *(struct _GUID *)v38,
        v12 = *(struct _GUID *)a4,
        *(_OWORD *)v38 = *(_OWORD *)a4,
        utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v38, &v37)) )
  {
    v27 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess((__int64)v11, &v37, (__int64)a3);
    std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::operator=(
      v34,
      v27);
    if ( *(_QWORD *)v37.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v37.Data4);
    v24 = v34[0];
    if ( !v34[0] )
      goto LABEL_55;
    goto LABEL_31;
  }
  v38[0] = (std::_Ref_count_base *)L"AppType";
  v38[1] = (std::_Ref_count_base *)7;
  v37 = *(struct _GUID *)v38;
  *(struct _GUID *)v38 = v12;
  if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v38, &v37) )
  {
    v37 = v12;
    if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
            (__m128i *)&v37,
            (char *)L"TargetAppType") )
    {
      v37 = v12;
      if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[16],0>((char **)&v37) )
      {
        v38[0] = (std::_Ref_count_base *)L"AppSessionGuid";
        v38[1] = (std::_Ref_count_base *)14;
        v37 = *(struct _GUID *)v38;
        *(struct _GUID *)v38 = v12;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v38, &v37) )
        {
          v38[1] = 0LL;
          v13 = *(_QWORD *)(a1 + 264);
          LODWORD(v38[0]) = *(_DWORD *)(v13 + 12);
          v14 = *(_WORD *)(v13 + 84);
          if ( v14 )
          {
            v15 = *(_QWORD *)(v13 + 88) + 6LL;
            v16 = v14;
            do
            {
              if ( *(_WORD *)(v15 - 4) == 13 && *(_WORD *)v15 == 8 )
                v38[1] = **(std::_Ref_count_base ***)(v15 + 2);
              v15 += 16LL;
              --v16;
            }
            while ( v16 );
          }
          Microsoft::Diagnostics::CAppIdMetadata::QueryAppSessionGuidByProcess(
            v11,
            &v37,
            (const struct ProcessKey *)v38);
          UtcJsonEtwReader::AddMetadataFieldSimpleValue<_GUID>(a1, a2, a7, a4, (char *)&v37);
          return a2;
        }
        v37 = v12;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
               (__m128i *)&v37,
               (char *)L"AppIdByPath") )
        {
          v31 = std::wstring::wstring((__int64)v38, *(char **)a6, *(_QWORD *)(a6 + 8));
          v32 = (__int64 *)Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(v11, &v37, v31);
          std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::operator=(
            v34,
            v32);
          if ( *(_QWORD *)v37.Data4 )
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v37.Data4);
          std::wstring::_Tidy_deallocate_only((__int64)v38);
          goto LABEL_37;
        }
LABEL_28:
        v23 = L"<NotSupported>";
LABEL_29:
        std::wstring::wstring(a2, v23);
        goto LABEL_33;
      }
      CommandLineHashByProcess = Microsoft::Diagnostics::CAppIdMetadata::QueryCommandLineHashByProcess(v11, a3);
      goto LABEL_46;
    }
  }
  v33 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess((__int64)v11, &v37, (__int64)a3);
  std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::operator=(
    v34,
    v33);
  v22 = *(_QWORD *)v37.Data4;
  if ( *(_QWORD *)v37.Data4 )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v37.Data4);
  v30 = v34[0];
  if ( !v34[0] )
    goto LABEL_55;
LABEL_52:
  Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataTypeName(v22, a2, *((_DWORD *)v30 + 24));
LABEL_33:
  if ( v34[1] )
    std::_Ref_count_base::_Decref(v34[1]);
  return a2;
}
