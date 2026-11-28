/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@W4EtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801249D8
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@W4EtwDecodingFailureSite@23@J@Z @ 0x18012495C (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@W4EtwDecod.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180044B54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044B54.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBEK@Z @ 0x180064980 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_trait.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18006B1D0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800D7D44 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ??$_Buynode@AEAU_GUID@@H@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEAU_GUID@@$$QEAH@Z @ 0x18011E4AC (--$_Buynode@AEAU_GUID@@H@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180124044 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
        TraceLogging *this,
        int a2,
        int a3,
        __int64 a4,
        struct _Mtx_internal_imp_t *a5,
        ULONGLONG *a6,
        __int64 *a7)
{
  ULONGLONG *v9; // r14
  __int64 *v10; // r15
  unsigned __int16 v11; // di
  const struct _EVENT_RECORD *v12; // rdx
  __int64 v13; // rsi
  __int16 v14; // r10
  int IsTraceLoggingEvent; // r12d
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rax
  const void **v19; // rcx
  unsigned __int64 v20; // r8
  const void **v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rax
  char *v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  char *v29; // rax
  __int64 v30; // r8
  ULONGLONG TickCount64; // rax
  __int64 v32; // r14
  __int64 *v33; // rbx
  _WORD *v34; // rax
  const void **v35; // rax
  __int64 v36; // rax
  const void **v37; // rax
  __int64 v38; // rax
  const void *v39; // rdx
  __int64 *v40; // rax
  __int64 *i; // rax
  const void **v42; // rax
  int v43; // eax
  int v44; // [rsp+28h] [rbp-E0h]
  int v45; // [rsp+30h] [rbp-D8h]
  LPWSTR StringSid; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v48; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+70h] [rbp-98h] BYREF
  _Mtx_t v51; // [rsp+78h] [rbp-90h] BYREF
  char v52; // [rsp+80h] [rbp-88h]
  __int64 v53; // [rsp+88h] [rbp-80h]
  const wchar_t *v54; // [rsp+90h] [rbp-78h] BYREF
  __int64 v55; // [rsp+98h] [rbp-70h]
  const void *Src[2]; // [rsp+B0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-48h]
  _QWORD v58[4]; // [rsp+D0h] [rbp-38h] BYREF
  char v59[16]; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v60; // [rsp+100h] [rbp-8h]
  _QWORD v61[2]; // [rsp+110h] [rbp+8h] BYREF
  __m128i v62; // [rsp+120h] [rbp+18h]
  _BYTE v63[40]; // [rsp+130h] [rbp+28h] BYREF
  char v64[8]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v65[504]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v66[58]; // [rsp+358h] [rbp+250h] BYREF
  _WORD v67[3]; // [rsp+392h] [rbp+28Ah] BYREF

  v53 = -2LL;
  LODWORD(v47) = a3;
  v9 = a6;
  v54 = (const wchar_t *)a6;
  v10 = a7;
  v48 = a7;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v51, a5);
  v11 = 0;
  LODWORD(StringSid) = 0;
  std::wstring::wstring((char *)v58, L"DecodingBinaryUploadEnabled");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_18026EA80, (__int64)v58, &StringSid);
  std::wstring::_Tidy_deallocate((__int64)v58);
  v13 = -1LL;
  if ( !(_DWORD)StringSid )
    goto LABEL_42;
  IsTraceLoggingEvent = TraceLogging::IsTraceLoggingEvent(this, v12);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v62 = si128;
  LOWORD(v61[0]) = 0;
  v60 = si128;
  *(_WORD *)v59 = 0;
  v49 = 0LL;
  v50 = 0LL;
  if ( !*((_WORD *)this + 42) )
    goto LABEL_25;
  do
  {
    v16 = *((_QWORD *)this + 11) + 16LL * v11;
    v17 = *(_WORD *)(v16 + 2);
    if ( v17 == 12 )
    {
      v18 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
              (__int64)v63,
              *(_QWORD *)(v16 + 8),
              *(unsigned __int16 *)(v16 + 6));
      v19 = Src;
LABEL_5:
      std::wstring::operator=(v19, v18);
      std::wstring::_Tidy_deallocate((__int64)v63);
LABEL_22:
      v14 = 11;
      goto LABEL_23;
    }
    if ( v17 == v14 )
    {
      v18 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
              (__int64)v63,
              *(_QWORD *)(v16 + 8),
              *(unsigned __int16 *)(v16 + 6));
      v19 = (const void **)v61;
      goto LABEL_5;
    }
    if ( v17 == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v16 + 6) - 12) > 0x38u )
        goto LABEL_23;
      StringSid = 0LL;
      if ( ConvertSidToStringSidW(*(PSID *)(v16 + 8), &StringSid) )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( StringSid[v20] );
        std::wstring::assign(v59, StringSid, v20);
      }
      if ( StringSid )
        LocalFree(StringSid);
      goto LABEL_22;
    }
    if ( v17 == 10 )
    {
      if ( *(_WORD *)(v16 + 6) == 8 )
        v49 = **(_QWORD **)(v16 + 8);
    }
    else if ( v17 == 13 && *(_WORD *)(v16 + 6) == 8 )
    {
      v50 = **(_QWORD **)(v16 + 8);
    }
LABEL_23:
    ++v11;
  }
  while ( v11 < *((_WORD *)this + 42) );
  v10 = v48;
  v9 = (ULONGLONG *)v54;
LABEL_25:
  Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
    (__int64)v58,
    *((_QWORD *)this + 12),
    *((unsigned __int16 *)this + 43));
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v64,
    L"ETWConsumer_DecodingFailureBinaryDump_0",
    0x200000000000LL,
    0LL,
    0,
    0);
  v54 = L"ProviderId";
  v55 = 10LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    251,
    16,
    (__int64)this + 24);
  v54 = L"EventId";
  v55 = 7LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    246,
    2,
    (__int64)this + 40);
  v54 = L"Version";
  v55 = 7LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    246,
    1,
    (__int64)this + 42);
  v54 = L"Opcode";
  v55 = 6LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    246,
    1,
    (__int64)this + 45);
  LODWORD(StringSid) = IsTraceLoggingEvent != 0;
  v54 = L"Type";
  v55 = 4LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    246,
    4,
    (__int64)&StringSid);
  v21 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v21 = (const void **)Src[0];
  v54 = L"ProviderMetadata";
  v55 = 16LL;
  v22 = -1LL;
  do
    ++v22;
  while ( *((_WORD *)v21 + v22) );
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    245,
    2 * v22,
    (__int64)v21);
  v23 = v61;
  if ( v62.m128i_i64[1] >= 8uLL )
    v23 = (_QWORD *)v61[0];
  v54 = L"EventMetadata";
  v55 = 13LL;
  v24 = -1LL;
  do
    ++v24;
  while ( *((_WORD *)v23 + v24) );
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    245,
    2 * v24,
    (__int64)v23);
  v25 = v59;
  if ( v60.m128i_i64[1] >= 8uLL )
    v25 = *(char **)v59;
  v54 = L"SID";
  v55 = 3LL;
  v26 = -1LL;
  do
    ++v26;
  while ( *(_WORD *)&v25[2 * v26] );
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    245,
    2 * v26,
    (__int64)v25);
  v54 = L"EventKey";
  v55 = 8LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    246,
    8,
    (__int64)&v49);
  v54 = L"ProcessKey";
  v55 = 10LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    246,
    8,
    (__int64)&v50);
  v27 = v58;
  if ( v58[3] >= 8uLL )
    v27 = (_QWORD *)v58[0];
  v54 = L"UserData";
  v55 = 8LL;
  v28 = -1LL;
  do
    ++v28;
  while ( *((_WORD *)v27 + v28) );
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    245,
    2 * v28,
    (__int64)v27);
  LODWORD(StringSid) = a2;
  v54 = L"FailureSite";
  v55 = 11LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    246,
    4,
    (__int64)&StringSid);
  v54 = L"ErrorCode";
  v55 = 9LL;
  JsonBuilder::AddValue(
    (unsigned int)v65,
    (unsigned int)&v48,
    0,
    (unsigned int)v66,
    (__int64)&v54,
    247,
    4,
    (__int64)&v47);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v64,
    1);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
  std::wstring::_Tidy_deallocate((__int64)v58);
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::wstring::_Tidy_deallocate((__int64)v61);
  std::wstring::_Tidy_deallocate((__int64)Src);
LABEL_42:
  LODWORD(v47) = 0;
  v29 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buynode<_GUID &,int>(
          v10,
          (TraceLogging *)((char *)this + 24),
          &v47);
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
    v10,
    (__int64)&v54,
    v30,
    v29 + 28,
    v29);
  ++*((_DWORD *)v54 + 11);
  TickCount64 = GetTickCount64();
  if ( TickCount64 > *v9 )
  {
    *v9 = TickCount64 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v32 = *v10;
    v33 = *(__int64 **)*v10;
    while ( v33 != (__int64 *)v32 )
    {
      v34 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v67, *((_DWORD *)v33 + 11));
      std::wstring::wstring((__int64)v58, v34, v67);
      v35 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v54, (__int64)v33 + 28, 1u);
      v36 = std::operator+<unsigned short>((__int64)v59, v35, L":");
      v37 = (const void **)std::operator+<unsigned short>((__int64)v61, v36, v58);
      v38 = std::operator+<unsigned short>((__int64)v63, v37, L"|");
      v39 = (const void *)v38;
      if ( *(_QWORD *)(v38 + 24) >= 8uLL )
        v39 = *(const void **)v38;
      std::wstring::append(Src, v39, *(_QWORD *)(v38 + 16));
      std::wstring::_Tidy_deallocate((__int64)v63);
      std::wstring::_Tidy_deallocate((__int64)v61);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)&v54);
      std::wstring::_Tidy_deallocate((__int64)v58);
      if ( !*((_BYTE *)v33 + 25) )
      {
        v40 = (__int64 *)v33[2];
        if ( *((_BYTE *)v40 + 25) )
        {
          for ( i = (__int64 *)v33[1]; !*((_BYTE *)i + 25) && v33 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v33 = i;
          v33 = i;
        }
        else
        {
          do
          {
            v33 = v40;
            v40 = (__int64 *)*v40;
          }
          while ( !*((_BYTE *)v40 + 25) );
        }
      }
    }
    LOBYTE(v45) = 0;
    LOBYTE(v44) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v64,
      L"DecodingDroppedProviderCounts_0",
      0x400000000000LL,
      0LL,
      v44,
      v45);
    v42 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v42 = (const void **)Src[0];
    v54 = L"producerMap";
    v55 = 11LL;
    do
      ++v13;
    while ( *((_WORD *)v42 + v13) );
    JsonBuilder::AddValue(
      (unsigned int)v65,
      (unsigned int)&v48,
      0,
      (unsigned int)v66,
      (__int64)&v54,
      245,
      2 * v13,
      (__int64)v42);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v64,
      1);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( v52 )
  {
    v43 = _Mtx_unlock(v51);
    if ( v43 )
      std::_Throw_C_error(v43);
  }
}
