/*
 * XREFs of ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18004458C (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18000E650 (-erase@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002148C (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAAEAV.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180021554 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@std@@YA.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18003A204 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003AA50 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAKAEBV-$basic_string@GU-$char_t.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003ABD0 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18003C9DC (-MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180045380 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180059400 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180066BE0 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 *     ??1MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076EE0 (--1MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180077350 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180077FB8 (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?push_front@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180078044 (-push_front@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAppIdCach.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800780A8 (-erase@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18007B940 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180087F60 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?GetProcessId@ITrigger@Diagnostics@Microsoft@@UEBAKXZ @ 0x180088290 (-GetProcessId@ITrigger@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?GetProcessKey@ITrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800882A0 (-GetProcessKey@ITrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r13
  _QWORD *v5; // rsi
  unsigned int Impl; // edi
  Microsoft::Diagnostics::CETWTrigger *v7; // r14
  const struct _GUID *(__fastcall *v8)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rbx
  const struct _GUID *ProviderId; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10
  __int64 v13; // r8
  _WORD *v14; // rdx
  bool i; // zf
  int v16; // r8d
  unsigned int v17; // eax
  int v18; // r12d
  unsigned int v19; // eax
  __int64 v20; // r14
  void *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rdx
  void *v27; // rax
  char v28; // al
  unsigned int v29; // eax
  __int64 v30; // rdx
  void *v31; // rax
  char v32; // al
  unsigned int v33; // eax
  __int64 v34; // rdx
  void *v35; // rax
  char v36; // al
  unsigned int v37; // eax
  __int64 v38; // rdx
  void *v39; // rax
  char v40; // al
  unsigned int v41; // eax
  __int64 v42; // rdx
  void *v43; // rax
  char v44; // al
  unsigned int v45; // eax
  unsigned int v46; // eax
  __int64 ***CacheEntry; // rdi
  __int64 v48; // rdi
  __int64 v49; // rbx
  unsigned int v50; // edx
  unsigned int v51; // edx
  const struct _GUID *(__fastcall *v52)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rbx
  const struct _GUID *v53; // rax
  unsigned int (__fastcall *v54)(Microsoft::Diagnostics::ITrigger *__hidden); // rdi
  unsigned int v55; // eax
  unsigned __int64 (__fastcall *v56)(Microsoft::Diagnostics::ITrigger *__hidden); // rdi
  void *v57; // rax
  _QWORD *v58; // rax
  int v59; // eax
  unsigned int v60; // edx
  char v61; // al
  __int64 v62; // rbx
  __int64 *v63; // rax
  void *v64[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v65[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v66; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::CETWTrigger *v67; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v68; // [rsp+58h] [rbp-A8h]
  __int64 v69; // [rsp+60h] [rbp-A0h]
  __int64 v70; // [rsp+68h] [rbp-98h]
  char v71; // [rsp+70h] [rbp-90h]
  void *Src[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v73; // [rsp+88h] [rbp-78h]
  __int64 v74; // [rsp+90h] [rbp-70h]
  __int128 v75; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  int v78; // [rsp+C0h] [rbp-40h] BYREF
  int v79; // [rsp+C4h] [rbp-3Ch]
  __int64 v80; // [rsp+C8h] [rbp-38h]
  __int64 v81; // [rsp+D0h] [rbp-30h]
  __int64 v82; // [rsp+D8h] [rbp-28h]
  __int128 v83; // [rsp+E0h] [rbp-20h] BYREF
  int v84; // [rsp+F0h] [rbp-10h]
  void *v85[5]; // [rsp+F8h] [rbp-8h] BYREF
  char v86; // [rsp+120h] [rbp+20h]
  void *v87[4]; // [rsp+130h] [rbp+30h] BYREF
  void *v88[4]; // [rsp+150h] [rbp+50h] BYREF
  void *v89[4]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v90; // [rsp+190h] [rbp+90h]
  void *v91[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v69 = -2LL;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 344);
  v70 = a1 + 344;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  v71 = 1;
  if ( !*(_BYTE *)(*a2 + 32) )
  {
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v67, a2);
    v5 = (_QWORD *)(*a2 + 8);
    v64[0] = L"data";
    v64[1] = (void *)4;
    Impl = JsonBuilder::FindImpl(v5, 0LL, v64);
    v64[0] = v5;
    LODWORD(v64[1]) = Impl;
    v75 = *(_OWORD *)v64;
    if ( !Impl )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x133,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)v64[0]);
      __debugbreak();
    }
    v7 = v67;
    v8 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)v67 + 176LL);
    if ( v8 == Microsoft::Diagnostics::CETWTrigger::GetProviderId )
      ProviderId = Microsoft::Diagnostics::CETWTrigger::GetProviderId(v67);
    else
      ProviderId = v8(v67);
    if ( *(_QWORD *)&ProviderId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1
      && *(_QWORD *)ProviderId->Data4 == *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data4 )
    {
      v10 = (_QWORD *)(a1 + 448);
      v11 = *(_QWORD *)(a1 + 464);
      if ( *(_QWORD *)(a1 + 472) >= 8uLL )
        v10 = (_QWORD *)*v10;
      v12 = *((_QWORD *)v7 + 11);
      v13 = *(_QWORD *)(a1 + 464);
      if ( v12 < v11 )
        v13 = *((_QWORD *)v7 + 11);
      if ( *((_QWORD *)v7 + 12) < 8uLL )
        v14 = (_WORD *)((char *)v7 + 72);
      else
        v14 = (_WORD *)*((_QWORD *)v7 + 9);
      for ( i = v13 == 0; ; i = v13 == 0 )
      {
        if ( i )
        {
          v16 = 0;
          goto LABEL_24;
        }
        if ( *v14 != *(_WORD *)v10 )
          break;
        ++v14;
        v10 = (_QWORD *)((char *)v10 + 2);
        --v13;
      }
      v16 = 1;
      if ( *v14 < *(_WORD *)v10 )
        v16 = -1;
LABEL_24:
      if ( v16 || v12 != v11 )
      {
        if ( (unsigned __int8)std::operator==<unsigned short>((char *)v7 + 72, a1 + 480) )
        {
          v64[0] = (void *)L"AppStateChange";
          v64[1] = (void *)14;
          JsonBuilder::find<>(v5, &v66, &v75, v64);
          if ( !v66.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x19D,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v66.m128i_i64[0] + 4LL * v66.m128i_u32[2],
                                   v65) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x19E,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( v65[0] == 3 )
          {
            LODWORD(v64[0]) = 0;
            v64[1] = 0LL;
            v66.m128i_i64[0] = (__int64)L"InstanceId";
            v66.m128i_i64[1] = 10LL;
            v66 = *(__m128i *)JsonBuilder::find<>(v5, Src, &v75, &v66);
            v50 = _mm_cvtsi128_si32(_mm_srli_si128(v66, 8));
            if ( !v50 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x1A6,
                (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                (int)v64[0]);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v66.m128i_i64[0] + 4LL * v50,
                                     v65) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x1A7,
                (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                (int)v64[0]);
              __debugbreak();
            }
            LODWORD(v64[0]) = v65[0];
            v66.m128i_i64[0] = (__int64)L"ProcessStartKey";
            v66.m128i_i64[1] = 15LL;
            v66 = *(__m128i *)JsonBuilder::find<>(v5, Src, &v75, &v66);
            v51 = _mm_cvtsi128_si32(_mm_srli_si128(v66, 8));
            if ( !v51 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x1AC,
                (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                (int)v64[0]);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v66.m128i_i64[0] + 4LL * v51,
                                     v65) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x1AD,
                (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                (int)v64[0]);
              __debugbreak();
            }
            v64[1] = *(void **)v65;
            Microsoft::Diagnostics::CAppIdMetadata::FindProcess((_QWORD *)a1, (__int64 *)v65, (__int64)v64);
            v21 = *(void **)v65;
            if ( *(_QWORD *)v65 != *(_QWORD *)(a1 + 208) && !*(_BYTE *)(*(_QWORD *)v65 + 120LL) )
              Microsoft::Diagnostics::CAppIdMetadata::MarkProcessEnded((_QWORD *)a1, *(__int64 *)v65);
          }
        }
      }
      else
      {
        *((_QWORD *)&v75 + 1) = 10LL;
        *(_QWORD *)&v75 = L"InstanceId";
        v17 = JsonBuilder::FindImpl(v5, Impl, &v75);
        if ( !v17 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x13D,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)v64[0]);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v17, v65) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x13E,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)v64[0]);
          __debugbreak();
        }
        v18 = v65[0];
        LODWORD(v75) = v65[0];
        v64[0] = (void *)L"ProcessStartKey";
        v64[1] = (void *)15;
        v19 = JsonBuilder::FindImpl(v5, Impl, v64);
        if ( !v19 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x143,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)v64[0]);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v19, v65) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x144,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)v64[0]);
          __debugbreak();
        }
        v20 = *(_QWORD *)v65;
        *((_QWORD *)&v75 + 1) = *(_QWORD *)v65;
        Microsoft::Diagnostics::CAppIdMetadata::FindProcess((_QWORD *)a1, (__int64 *)v65, (__int64)&v75);
        if ( *(_QWORD *)v65 == *(_QWORD *)(a1 + 208) )
        {
          v79 = 0;
          v80 = 0LL;
          v82 = 0LL;
          v83 = 0LL;
          v84 = 0;
          v85[3] = (void *)7;
          v85[2] = 0LL;
          LOWORD(v85[0]) = 0;
          v85[4] = 0LL;
          v86 = 0;
          v78 = v18;
          v81 = v20;
          v64[0] = (void *)L"SessionId";
          v64[1] = (void *)9;
          v22 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v22 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x153,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v22, v65) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x154,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v79 = v65[0];
          v64[0] = (void *)L"SessionCreateTime";
          v64[1] = (void *)17;
          v23 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v23 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x159,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v23, v65) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x15A,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v80 = *(_QWORD *)v65;
          v64[0] = (void *)L"InstanceStartTime";
          v64[1] = (void *)17;
          v24 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v24 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x15F,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v24, v65) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x160,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v82 = *(_QWORD *)v65;
          v64[0] = (void *)L"CommandLine";
          v64[1] = (void *)11;
          v25 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v25 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x165,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          v26 = *v5 + 4LL * v25;
          if ( *(_BYTE *)(v26 + 7) == 0xF7 )
          {
            v27 = (void *)((unsigned __int64)*(unsigned int *)(v26 + 8) >> 1);
            v64[0] = (void *)(v26 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v26 + 4) & 0xFFFFFF) + 15) >> 2));
            v64[1] = v27;
            v28 = 1;
          }
          else
          {
            v64[0] = (void *)-2LL;
            v64[1] = 0LL;
            v28 = 0;
          }
          if ( !v28 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x166,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v74 = 7LL;
          v73 = 0LL;
          LOWORD(Src[0]) = 0;
          std::wstring::assign((char *)Src, (char *)v64[0], (unsigned __int64)v64[1]);
          v84 = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(Src);
          std::wstring::_Tidy(Src, 1, 0LL);
          v64[0] = (void *)L"UserSid";
          v64[1] = (void *)7;
          v29 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v29 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x16B,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          v30 = *v5 + 4LL * v29;
          if ( *(_BYTE *)(v30 + 7) == 0xF7 )
          {
            v31 = (void *)((unsigned __int64)*(unsigned int *)(v30 + 8) >> 1);
            v64[0] = (void *)(v30 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v30 + 4) & 0xFFFFFF) + 15) >> 2));
            v64[1] = v31;
            v32 = 1;
          }
          else
          {
            v64[0] = (void *)-2LL;
            v64[1] = 0LL;
            v32 = 0;
          }
          if ( !v32 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x16C,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v74 = 7LL;
          v73 = 0LL;
          LOWORD(Src[0]) = 0;
          std::wstring::assign((char *)Src, (char *)v64[0], (unsigned __int64)v64[1]);
          std::wstring::operator=(v85, Src);
          std::wstring::_Tidy(Src, 1, 0LL);
          v87[3] = (void *)7;
          v87[2] = 0LL;
          LOWORD(v87[0]) = 0;
          v88[3] = (void *)7;
          v88[2] = 0LL;
          LOWORD(v88[0]) = 0;
          v89[3] = (void *)7;
          v89[2] = 0LL;
          LOWORD(v89[0]) = 0;
          v90 = 0LL;
          v64[0] = (void *)L"ImageFileName";
          v64[1] = (void *)13;
          v33 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v33 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x174,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          v34 = *v5 + 4LL * v33;
          if ( *(_BYTE *)(v34 + 7) == 0xF7 )
          {
            v35 = (void *)((unsigned __int64)*(unsigned int *)(v34 + 8) >> 1);
            v64[0] = (void *)(v34 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v34 + 4) & 0xFFFFFF) + 15) >> 2));
            v64[1] = v35;
            v36 = 1;
          }
          else
          {
            v64[0] = (void *)-2LL;
            v64[1] = 0LL;
            v36 = 0;
          }
          if ( !v36 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x175,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v77 = 7LL;
          v76 = 0LL;
          LOWORD(v75) = 0;
          std::wstring::assign((char *)&v75, (char *)v64[0], (unsigned __int64)v64[1]);
          Microsoft::Diagnostics::Utils::ToLowercase((__int64 *)&v75);
          v74 = 7LL;
          v73 = 0LL;
          LOWORD(Src[0]) = 0;
          std::wstring::_Assign_rv(Src, &v75);
          std::wstring::operator=(v87, Src);
          std::wstring::_Tidy(Src, 1, 0LL);
          v64[0] = (void *)L"PackageName";
          v64[1] = (void *)11;
          v37 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v37 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x17C,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          v38 = *v5 + 4LL * v37;
          if ( *(_BYTE *)(v38 + 7) == 0xF7 )
          {
            v39 = (void *)((unsigned __int64)*(unsigned int *)(v38 + 8) >> 1);
            v64[0] = (void *)(v38 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v38 + 4) & 0xFFFFFF) + 15) >> 2));
            v64[1] = v39;
            v40 = 1;
          }
          else
          {
            v64[0] = (void *)-2LL;
            v64[1] = 0LL;
            v40 = 0;
          }
          if ( !v40 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x17D,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v74 = 7LL;
          v73 = 0LL;
          LOWORD(Src[0]) = 0;
          std::wstring::assign((char *)Src, (char *)v64[0], (unsigned __int64)v64[1]);
          std::wstring::operator=(v88, Src);
          std::wstring::_Tidy(Src, 1, 0LL);
          v64[0] = (void *)L"PRAID";
          v64[1] = (void *)5;
          v41 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v41 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x182,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          v42 = *v5 + 4LL * v41;
          if ( *(_BYTE *)(v42 + 7) == 0xF7 )
          {
            v43 = (void *)((unsigned __int64)*(unsigned int *)(v42 + 8) >> 1);
            v64[0] = (void *)(v42 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v42 + 4) & 0xFFFFFF) + 15) >> 2));
            v64[1] = v43;
            v44 = 1;
          }
          else
          {
            v64[0] = (void *)-2LL;
            v64[1] = 0LL;
            v44 = 0;
          }
          if ( !v44 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x183,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v74 = 7LL;
          v73 = 0LL;
          LOWORD(Src[0]) = 0;
          std::wstring::assign((char *)Src, (char *)v64[0], (unsigned __int64)v64[1]);
          std::wstring::operator=(v89, Src);
          std::wstring::_Tidy(Src, 1, 0LL);
          v64[0] = (void *)L"ImageChecksum";
          v64[1] = (void *)13;
          v45 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v45 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x188,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v45, v65) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x189,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          LODWORD(v90) = v65[0];
          v64[0] = (void *)L"ImageTimeDateStamp";
          v64[1] = (void *)18;
          v46 = JsonBuilder::FindImpl(v5, Impl, v64);
          if ( !v46 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x18E,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v46, v65) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x18F,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          HIDWORD(v90) = v65[0];
          CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry(
                         (__int64 **)(a1 + 64),
                         (__int64 ***)v64,
                         (__int64)v87);
          if ( &v83 != (__int128 *)CacheEntry )
          {
            if ( (_QWORD)v83 )
            {
              Microsoft::Diagnostics::CAppIdCache::Dereference(v83, (char *)&v83 + 8);
              v83 = 0uLL;
            }
            *(_QWORD *)&v83 = *CacheEntry;
            *CacheEntry = 0LL;
            *((_QWORD *)&v83 + 1) = CacheEntry[1];
            CacheEntry[1] = 0LL;
          }
          if ( v64[0] )
            Microsoft::Diagnostics::CAppIdCache::Dereference(v64[0], &v64[1]);
          Microsoft::Diagnostics::CAppIdMetadata::AddProcess(a1, &v66, &v78);
          std::wstring::_Tidy((void **)&v75, 1, 0LL);
          std::wstring::_Tidy(v89, 1, 0LL);
          std::wstring::_Tidy(v88, 1, 0LL);
          std::wstring::_Tidy(v87, 1, 0LL);
          std::wstring::_Tidy(v85, 1, 0LL);
          v48 = v83;
          if ( (_QWORD)v83 )
          {
            if ( !--*(_QWORD *)(*((_QWORD *)&v83 + 1) + 144LL) )
            {
              while ( *(_QWORD *)(v48 + 72) >= 0x14uLL )
              {
                v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 64) + 8LL) + 16LL);
                std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::erase(
                  (__int64 **)(v48 + 64),
                  &v66,
                  *(__int64 **)(*(_QWORD *)(v48 + 64) + 8LL));
                std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::erase(
                  v48,
                  v65,
                  v49);
              }
              std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::push_front(
                v48 + 64,
                (char *)&v83 + 8);
            }
          }
        }
      }
    }
    else if ( !*(_BYTE *)(a1 + 544)
           && ((v52 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)v7 + 176LL),
                v52 != Microsoft::Diagnostics::CETWTrigger::GetProviderId)
             ? (v53 = v52(v7))
             : (v53 = Microsoft::Diagnostics::CETWTrigger::GetProviderId(v7)),
               *(_QWORD *)&v53->Data1 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_win32kTraceLoggingProviderGuid.Data1
            && *(_QWORD *)v53->Data4 == *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_win32kTraceLoggingProviderGuid.Data4) )
    {
      if ( (unsigned __int8)std::operator==<unsigned short>((char *)v7 + 72, a1 + 512) )
      {
        v54 = *(unsigned int (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)*a2 + 56LL);
        v55 = v54 == Microsoft::Diagnostics::ITrigger::GetProcessId
            ? Microsoft::Diagnostics::ITrigger::GetProcessId((Microsoft::Diagnostics::ITrigger *)*a2)
            : v54((Microsoft::Diagnostics::ITrigger *)*a2);
        LODWORD(v64[0]) = v55;
        v56 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)*a2 + 64LL);
        v57 = v56 == Microsoft::Diagnostics::ITrigger::GetProcessKey
            ? (void *)Microsoft::Diagnostics::ITrigger::GetProcessKey((Microsoft::Diagnostics::ITrigger *)*a2)
            : (void *)v56((Microsoft::Diagnostics::ITrigger *)*a2);
        v64[1] = v57;
        Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, v65, v64);
        if ( *(_QWORD *)v65 != *(_QWORD *)(a1 + 208) )
          *(_QWORD *)(a1 + 304) = *(_QWORD *)(*(_QWORD *)v65 + 112LL) + 24LL;
      }
    }
    else
    {
      v58 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTrigger *))(*(_QWORD *)v7 + 176LL))(v7);
      if ( *v58 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_winLogonProviderGuid.Data1
        && v58[1] == *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_winLogonProviderGuid.Data4 )
      {
        v59 = *((_DWORD *)v7 + 80);
        if ( v59 == 7001 || v59 == 7002 )
        {
          LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 56LL))(*a2);
          Src[1] = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 64LL))(*a2);
          v66.m128i_i64[0] = (__int64)L"TSId";
          v66.m128i_i64[1] = 4LL;
          JsonBuilder::find<>(v5, v64, &v75, &v66);
          if ( !LODWORD(v64[1]) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1DD,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v64[0] + 4LL * LODWORD(v64[1]),
                                   &v66) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1DE,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          v64[0] = (void *)L"UserSid";
          v64[1] = (void *)7;
          *(_OWORD *)v64 = *(_OWORD *)JsonBuilder::find<>(v5, v65, &v75, v64);
          v60 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v64, 8));
          if ( !v60 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1E3,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v64[0]);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v64[0] + 4LL * v60 + 7) == 0xF7 )
          {
            *(_OWORD *)v64 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v75);
            v61 = 1;
          }
          else
          {
            v64[0] = (void *)-2LL;
            v64[1] = 0LL;
            v61 = 0;
          }
          if ( !v61 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1E4,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v64[0]);
            __debugbreak();
          }
          std::wstring::wstring(v91, v64[0]);
          Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, v65, Src);
          if ( *(_QWORD *)v65 != *(_QWORD *)(a1 + 208) )
          {
            v62 = *(_QWORD *)(*(_QWORD *)v65 + 112LL);
            if ( *(_DWORD *)(v62 + 24) == v66.m128i_i32[0] )
            {
              if ( !*(_QWORD *)(v62 + 40) )
              {
                v63 = std::make_shared<std::wstring const,std::wstring const &>(Src, v91);
                std::shared_ptr<std::wstring const>::operator=((_QWORD *)(v62 + 40), v63);
                Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData((Microsoft::Diagnostics::MsaUserIdentityData *)Src);
              }
              if ( *((_DWORD *)v7 + 80) == 7002 )
                *(_BYTE *)(v62 + 56) = 1;
            }
          }
          std::wstring::_Tidy(v91, 1, 0LL);
        }
      }
    }
    if ( v68 )
      std::_Ref_count_base::_Decref(v68, (__int64)v21);
  }
  LeaveCriticalSection(v4);
}
