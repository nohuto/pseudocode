/*
 * XREFs of ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180020480 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ??$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBI@Z @ 0x180024D34 (--$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004575C (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_t.c)
 *     ??4?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800462E8 (--4-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?QueryAppDataByAppIdKey@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800B3608 (-QueryAppDataByAppIdKey@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B36E8 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 *     ?QueryAppDataTypeName@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AppType@23@@Z @ 0x1800B3844 (-QueryAppDataTypeName@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_trait.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800B3890 (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180102C5C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     ??$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x180102CB0 (--$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ??4?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180102D3C (--4-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall UtcJsonEtwReader::LookupMetadataField(
        __int64 a1,
        __int64 *a2,
        unsigned __int8 *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  int v11; // ebx
  __int64 v12; // r15
  __int64 v13; // r9
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  char *v17; // rax
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // r14
  std::_Ref_count_base *v22; // rdi
  _WORD *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rax
  __int64 v26; // r14
  _WORD *v27; // rax
  std::_Ref_count_base *v28; // rcx
  __int64 v29; // rdi
  __int128 *v30; // rdx
  __int128 *v31; // rcx
  __int64 AppDataByAppIdKey; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r10
  std::_Ref_count_base *v36; // rbx
  __int64 v37; // r8
  __int64 v38; // r8
  __int64 v39; // r8
  _QWORD *v40; // rax
  std::_Ref_count_base *v41; // rcx
  __int64 v42; // rdx
  unsigned __int16 v43; // ax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 AppDataByPath; // rax
  __int64 v48; // rdx
  int v49; // [rsp+20h] [rbp-E0h]
  __int128 v50; // [rsp+30h] [rbp-D0h] BYREF
  int v51; // [rsp+40h] [rbp-C0h] BYREF
  int v52; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v53; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+58h] [rbp-A8h]
  int v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  std::_Ref_count_base *v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h]
  std::_Ref_count_base *v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  char v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h]
  _BYTE v64[8]; // [rsp+A0h] [rbp-60h] BYREF
  std::_Ref_count_base *v65; // [rsp+A8h] [rbp-58h]
  __int64 v66; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v67; // [rsp+B8h] [rbp-48h]
  __int64 v68; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v69; // [rsp+C8h] [rbp-38h]
  __int64 v70; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v71; // [rsp+D8h] [rbp-28h]
  _BYTE v72[8]; // [rsp+E0h] [rbp-20h] BYREF
  std::_Ref_count_base *v73; // [rsp+E8h] [rbp-18h]
  struct _GUID v74; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v75[32]; // [rsp+100h] [rbp+0h] BYREF

  v63 = -2LL;
  v53 = a6;
  v54 = a7;
  v11 = 0;
  v56 = 0;
  v12 = *((_QWORD *)xmmword_1801CF000 + 8);
  v50 = 0LL;
  if ( a5 )
  {
    v29 = *(_QWORD *)(a1 + 192);
    if ( !v29 )
    {
      std::wstring::wstring(a2, L"<NoEventDataProvided>");
      return a2;
    }
    if ( !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"CommandLineHash") )
    {
      if ( *(_QWORD *)(v29 + 104) )
      {
        v30 = (__int128 *)(v29 + 104);
        v31 = &v50;
      }
      else
      {
        AppDataByAppIdKey = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByAppIdKey(v12, v64, v29);
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(&v50, AppDataByAppIdKey);
        if ( v65 )
          std::_Ref_count_base::_Decref(v65);
        v31 = (__int128 *)(*(_QWORD *)(a1 + 192) + 104LL);
        v30 = &v50;
      }
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v31, v30);
      if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppId")
        || (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"TargetAppId") )
      {
        v34 = v50;
      }
      else
      {
        if ( !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppVersion")
          && !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"TargetAppVer") )
        {
          if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppType")
            || (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"TargetAppType") )
          {
            Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataTypeName(v33, a2, *(unsigned int *)(v50 + 64));
            v28 = (std::_Ref_count_base *)*((_QWORD *)&v50 + 1);
            if ( !*((_QWORD *)&v50 + 1) )
              return a2;
            goto LABEL_48;
          }
          goto LABEL_112;
        }
        v34 = v50 + 32;
      }
LABEL_71:
      std::wstring::wstring(a2, v34);
      goto LABEL_72;
    }
    v51 = 0;
    if ( *(_QWORD *)(v29 + 136) )
      v51 = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(v29 + 120);
    v17 = (char *)&v51;
LABEL_19:
    UtcJsonEtwReader::AddMetadataFieldSimpleValue<unsigned int>(a1, a2, v54, (char **)a4, v17);
    return a2;
  }
  v13 = *(_QWORD *)(a4 + 8);
  if ( v13 == 5 )
  {
    if ( *(wchar_t **)a4 == L"AppId" )
      goto LABEL_37;
    v24 = 0LL;
    while ( *(_WORD *)(*(_QWORD *)a4 + v24 * 2) == aAppid[v24] )
    {
      if ( ++v24 == 5 )
        goto LABEL_37;
    }
  }
  if ( v13 != 11 )
    goto LABEL_4;
  if ( *(wchar_t **)a4 == L"TargetAppId" )
  {
LABEL_37:
    v25 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v12, &v66, a3);
    v57 = *v25;
    v26 = v57;
    v58 = (std::_Ref_count_base *)v25[1];
    v22 = v58;
    *v25 = 0LL;
    v25[1] = 0LL;
    *((_QWORD *)&v50 + 1) = v22;
    *(_QWORD *)&v50 = v26;
    if ( v67 )
      std::_Ref_count_base::_Decref(v67);
    if ( !v26 )
      goto LABEL_45;
    a2[3] = 7LL;
    a2[2] = 0LL;
    if ( (unsigned __int64)a2[3] >= 8 )
      v27 = (_WORD *)*a2;
    else
      v27 = a2;
    *v27 = 0;
    std::wstring::assign(a2, v26, 0LL, -1LL, v49);
    if ( !v22 || _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 2, 0xFFFFFFFF) != 1 )
      return a2;
    v36 = v58;
    goto LABEL_79;
  }
  v35 = 0LL;
  while ( *(_WORD *)(*(_QWORD *)a4 + v35 * 2) == aTargetappid[v35] )
  {
    if ( ++v35 == 11 )
      goto LABEL_37;
  }
LABEL_4:
  if ( v13 == 10 )
  {
    if ( *(wchar_t **)a4 == L"AppVersion" )
    {
LABEL_25:
      v20 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v12, &v68, a3);
      v59 = *v20;
      v21 = v59;
      v60 = (std::_Ref_count_base *)v20[1];
      v22 = v60;
      *v20 = 0LL;
      v20[1] = 0LL;
      *((_QWORD *)&v50 + 1) = v22;
      *(_QWORD *)&v50 = v21;
      if ( v69 )
        std::_Ref_count_base::_Decref(v69);
      if ( !v21 )
        goto LABEL_45;
      a2[3] = 7LL;
      a2[2] = 0LL;
      if ( (unsigned __int64)a2[3] >= 8 )
        v23 = (_WORD *)*a2;
      else
        v23 = a2;
      *v23 = 0;
      std::wstring::assign(a2, v21 + 32, 0LL, -1LL, v49);
      if ( !v22 || _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 2, 0xFFFFFFFF) != 1 )
        return a2;
      v36 = v60;
LABEL_79:
      (**(void (__fastcall ***)(std::_Ref_count_base *))v36)(v36);
      std::_Ref_count_base::_Decwref(v36);
      return a2;
    }
    v19 = 0LL;
    while ( *(_WORD *)(*(_QWORD *)a4 + v19 * 2) == aAppversion[v19] )
    {
      if ( ++v19 == 10 )
        goto LABEL_25;
    }
  }
  if ( v13 != 12 )
    goto LABEL_6;
  if ( *(wchar_t **)a4 == L"TargetAppVer" )
    goto LABEL_25;
  v37 = 0LL;
  while ( *(_WORD *)(*(_QWORD *)a4 + v37 * 2) == aTargetappver[v37] )
  {
    if ( ++v37 == 12 )
      goto LABEL_25;
  }
LABEL_6:
  if ( v13 == 7 )
  {
    if ( *(wchar_t **)a4 == L"AppType" )
      goto LABEL_95;
    v38 = 0LL;
    while ( *(_WORD *)(*(_QWORD *)a4 + v38 * 2) == aApptype[v38] )
    {
      if ( ++v38 == 7 )
        goto LABEL_95;
    }
  }
  if ( v13 != 13 )
    goto LABEL_8;
  if ( *(wchar_t **)a4 == L"TargetAppType" )
  {
LABEL_95:
    v40 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v12, &v70, a3);
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(&v50, v40);
    v41 = v71;
    if ( v71 )
      std::_Ref_count_base::_Decref(v71);
    if ( !(_QWORD)v50 )
      goto LABEL_111;
    Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataTypeName(v41, a2, *(unsigned int *)(v50 + 64));
LABEL_72:
    v28 = (std::_Ref_count_base *)*((_QWORD *)&v50 + 1);
    if ( !*((_QWORD *)&v50 + 1) )
      return a2;
    goto LABEL_48;
  }
  v39 = 0LL;
  while ( *(_WORD *)(*(_QWORD *)a4 + v39 * 2) == aTargetapptype[v39] )
  {
    if ( ++v39 == 13 )
      goto LABEL_95;
  }
LABEL_8:
  if ( v13 != 15 )
    goto LABEL_99;
  if ( *(wchar_t **)a4 == L"CommandLineHash" )
  {
LABEL_13:
    v61 = v12 + 432;
    v15 = _Mtx_lock((_Mtx_t)(v12 + 432));
    if ( v15 )
      std::_Throw_C_error(v15);
    v62 = 1;
    Microsoft::Diagnostics::CAppIdMetadata::GetProcess((_QWORD *)v12, &v53, a3);
    if ( v53 == *(_QWORD *)(v12 + 344) )
    {
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v61);
    }
    else
    {
      v11 = *(_DWORD *)(v53 + 72);
      v16 = _Mtx_unlock((_Mtx_t)(v12 + 432));
      if ( v16 )
        std::_Throw_C_error(v16);
    }
    v52 = v11;
    v17 = (char *)&v52;
    goto LABEL_19;
  }
  v14 = 0LL;
  while ( *(_WORD *)(*(_QWORD *)a4 + v14 * 2) == aCommandlinehas[v14] )
  {
    if ( ++v14 == 15 )
      goto LABEL_13;
  }
LABEL_99:
  if ( !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppSessionGuid") )
  {
    if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(a4, L"AppIdByPath") )
    {
      v46 = std::wstring::wstring(v75, *(_QWORD *)v53, *(_QWORD *)(v53 + 8));
      AppDataByPath = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(v12, v72, v46);
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(&v50, AppDataByPath);
      if ( v73 )
        std::_Ref_count_base::_Decref(v73);
      LOBYTE(v48) = 1;
      std::wstring::_Tidy(v75, v48, 0LL);
      v34 = v50;
      if ( !(_QWORD)v50 )
      {
LABEL_111:
        v22 = (std::_Ref_count_base *)*((_QWORD *)&v50 + 1);
LABEL_45:
        std::wstring::wstring(a2, L"<FailedLookup>");
        if ( !v22 )
          return a2;
        v28 = v22;
LABEL_48:
        std::_Ref_count_base::_Decref(v28);
        return a2;
      }
      goto LABEL_71;
    }
LABEL_112:
    std::wstring::wstring(a2, L"<NotSupported>");
    v28 = (std::_Ref_count_base *)*((_QWORD *)&v50 + 1);
    if ( !*((_QWORD *)&v50 + 1) )
      return a2;
    goto LABEL_48;
  }
  v55 = 0LL;
  v42 = *(_QWORD *)(a1 + 168);
  LODWORD(v54) = *(_DWORD *)(v42 + 12);
  v43 = *(_WORD *)(v42 + 84);
  if ( v43 )
  {
    v44 = *(_QWORD *)(v42 + 88) + 6LL;
    v45 = v43;
    do
    {
      if ( *(_WORD *)(v44 - 4) == 13 && *(_WORD *)v44 == 8 )
        v55 = **(_QWORD **)(v44 + 2);
      v44 += 16LL;
      --v45;
    }
    while ( v45 );
  }
  Microsoft::Diagnostics::CAppIdMetadata::QueryAppSessionGuidByProcess(
    (Microsoft::Diagnostics::CAppIdMetadata *)v12,
    &v74,
    (const struct ProcessKey *)&v54);
  UtcJsonEtwReader::AddMetadataFieldSimpleValue<_GUID>(a1, a2, a7, a4, &v74);
  return a2;
}
