/*
 * XREFs of ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@@Z @ 0x18003EA10
 * Callers:
 *     ?GetMsaIdentityProperty@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180008EAC (-GetMsaIdentityProperty@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180040BD0 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z @ 0x180008C58 (--0-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@AEBV01@.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x18003E750 (-PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityTyp.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006BD84 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$a.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
        _Mtx_t a1,
        _QWORD *a2,
        unsigned int a3,
        _QWORD *a4,
        char a5)
{
  _QWORD *v5; // rsi
  __int64 v6; // r14
  _Mtx_t v8; // rdi
  unsigned int v9; // r12d
  int v10; // eax
  __int64 v11; // rax
  __int64 *v12; // r11
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rdi
  _QWORD *v15; // r8
  _WORD *v16; // r9
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r10
  _QWORD *v19; // rdx
  _WORD *v20; // r9
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // r10
  int *v24; // rdi
  _FILETIME v25; // rbx
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // r14
  int *v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rdi
  int v31; // eax
  _QWORD *result; // rax
  int v33; // eax
  __int64 v34; // rbx
  int v35; // eax
  int v36; // eax
  unsigned int v37; // eax
  _QWORD *v38; // rax
  int v39; // r10d
  int v40; // r10d
  _WORD *v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  BOOLEAN v44; // al
  const WCHAR *v45; // rax
  LPCGUID v46; // r8
  LPCGUID v47; // r9
  const WCHAR *v48; // rax
  const WCHAR *v49; // rdx
  LPCGUID v50; // r8
  LPCGUID v51; // r9
  const WCHAR *v52; // rax
  LPCGUID v53; // r8
  LPCGUID v54; // r9
  int v55; // eax
  const WCHAR *v56; // rax
  LPCGUID v57; // r8
  LPCGUID v58; // r9
  const WCHAR *v59; // rax
  LPCGUID v60; // r8
  LPCGUID v61; // r9
  const WCHAR *v62; // rax
  LPCGUID v63; // r8
  LPCGUID v64; // r9
  const GUID *v65; // r8
  const GUID *v66; // r9
  const GUID *v67; // r8
  const GUID *v68; // r9
  int v69; // eax
  const GUID *v70; // r8
  const GUID *v71; // r9
  int v72; // eax
  const GUID *v73; // r8
  const GUID *v74; // r9
  const GUID *v75; // r8
  const GUID *v76; // r9
  int cData; // [rsp+20h] [rbp-608h]
  int cDataa; // [rsp+20h] [rbp-608h]
  unsigned int v79; // [rsp+40h] [rbp-5E8h] BYREF
  unsigned int v80; // [rsp+44h] [rbp-5E4h] BYREF
  _Mtx_t v81; // [rsp+48h] [rbp-5E0h]
  void *v82; // [rsp+50h] [rbp-5D8h]
  unsigned int Src; // [rsp+58h] [rbp-5D0h] BYREF
  unsigned int v84; // [rsp+5Ch] [rbp-5CCh] BYREF
  unsigned int v85; // [rsp+60h] [rbp-5C8h] BYREF
  unsigned int v86; // [rsp+64h] [rbp-5C4h] BYREF
  int v87; // [rsp+68h] [rbp-5C0h] BYREF
  int v88; // [rsp+6Ch] [rbp-5BCh] BYREF
  int v89; // [rsp+70h] [rbp-5B8h] BYREF
  int v90; // [rsp+74h] [rbp-5B4h] BYREF
  int v91; // [rsp+78h] [rbp-5B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-5A8h] BYREF
  _QWORD *v93; // [rsp+88h] [rbp-5A0h]
  int v94; // [rsp+90h] [rbp-598h]
  __int64 v95; // [rsp+98h] [rbp-590h] BYREF
  __int64 v96[3]; // [rsp+A0h] [rbp-588h] BYREF
  char v97; // [rsp+B8h] [rbp-570h]
  __int64 v98[2]; // [rsp+C0h] [rbp-568h] BYREF
  __int64 v99[6]; // [rsp+D0h] [rbp-558h] BYREF
  _QWORD *v100; // [rsp+100h] [rbp-528h]
  unsigned __int64 v101; // [rsp+108h] [rbp-520h]
  unsigned __int64 v102; // [rsp+110h] [rbp-518h]
  int v103; // [rsp+118h] [rbp-510h] BYREF
  int v104; // [rsp+128h] [rbp-500h] BYREF
  int v105; // [rsp+138h] [rbp-4F0h] BYREF
  void **v106; // [rsp+150h] [rbp-4D8h] BYREF
  int v107[66]; // [rsp+158h] [rbp-4D0h] BYREF
  int v108[28]; // [rsp+260h] [rbp-3C8h] BYREF
  char v109[32]; // [rsp+2D0h] [rbp-358h] BYREF
  char v110[16]; // [rsp+2F0h] [rbp-338h] BYREF
  unsigned int *v111; // [rsp+300h] [rbp-328h]
  __int64 v112; // [rsp+308h] [rbp-320h]
  int *v113; // [rsp+310h] [rbp-318h]
  __int64 v114; // [rsp+318h] [rbp-310h]
  _QWORD *v115; // [rsp+320h] [rbp-308h]
  __int64 v116; // [rsp+328h] [rbp-300h]
  char v117[32]; // [rsp+340h] [rbp-2E8h] BYREF
  char v118[16]; // [rsp+360h] [rbp-2C8h] BYREF
  unsigned int *v119; // [rsp+370h] [rbp-2B8h]
  __int64 v120; // [rsp+378h] [rbp-2B0h]
  _QWORD *v121; // [rsp+380h] [rbp-2A8h]
  __int64 v122; // [rsp+388h] [rbp-2A0h]
  char v123[32]; // [rsp+3A0h] [rbp-288h] BYREF
  int *v124; // [rsp+3C0h] [rbp-268h]
  __int64 v125; // [rsp+3C8h] [rbp-260h]
  char v126[32]; // [rsp+3D8h] [rbp-250h] BYREF
  int *v127; // [rsp+3F8h] [rbp-230h]
  __int64 v128; // [rsp+400h] [rbp-228h]
  char v129[32]; // [rsp+410h] [rbp-218h] BYREF
  int *v130; // [rsp+430h] [rbp-1F8h]
  __int64 v131; // [rsp+438h] [rbp-1F0h]
  char v132[32]; // [rsp+448h] [rbp-1E0h] BYREF
  int *v133; // [rsp+468h] [rbp-1C0h]
  __int64 v134; // [rsp+470h] [rbp-1B8h]
  char v135[32]; // [rsp+480h] [rbp-1A8h] BYREF
  char v136[16]; // [rsp+4A0h] [rbp-188h] BYREF
  unsigned int *v137; // [rsp+4B0h] [rbp-178h]
  __int64 v138; // [rsp+4B8h] [rbp-170h]
  char v139[16]; // [rsp+4C0h] [rbp-168h] BYREF
  char pData[32]; // [rsp+4D0h] [rbp-158h] BYREF
  char v141[16]; // [rsp+4F0h] [rbp-138h] BYREF
  unsigned int *v142; // [rsp+500h] [rbp-128h]
  __int64 v143; // [rsp+508h] [rbp-120h]
  char v144[32]; // [rsp+520h] [rbp-108h] BYREF
  char v145[16]; // [rsp+540h] [rbp-E8h] BYREF
  int *v146; // [rsp+550h] [rbp-D8h]
  __int64 v147; // [rsp+558h] [rbp-D0h]
  char v148[32]; // [rsp+570h] [rbp-B8h] BYREF
  char v149[16]; // [rsp+590h] [rbp-98h] BYREF
  unsigned int *v150; // [rsp+5A0h] [rbp-88h]
  __int64 v151; // [rsp+5A8h] [rbp-80h]
  char v152[32]; // [rsp+5C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+0h]

  v99[2] = -2LL;
  v5 = a4;
  v82 = a4;
  v6 = a3;
  v79 = a3;
  v8 = a1;
  v81 = a1;
  v93 = a2;
  v94 = 0;
  try
  {
    if ( a3 == -1 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        v9 = 2;
        goto LABEL_5;
      }
      if ( a5 == 2 )
      {
        v9 = 1;
        goto LABEL_5;
      }
      if ( a5 != 3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA9,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovUploader.h",
          (const char *)a4);
        __debugbreak();
      }
    }
    v9 = 0;
LABEL_5:
    v80 = v9;
    v96[2] = (__int64)a1;
    v97 = 0;
    v10 = _Mtx_lock(a1);
    if ( v10 )
      std::_Throw_C_error(v10);
    v97 = 1;
    if ( *((_BYTE *)v8 + 101) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC026, v65, v66, 2u, (EVENT_DATA_DESCRIPTOR *)v152);
      goto LABEL_57;
    }
    v11 = *((_QWORD *)v8 + 10);
    v12 = *(__int64 **)(v11 + 8);
    v13 = (_QWORD *)v11;
    if ( *((_BYTE *)v12 + 25) )
      goto LABEL_23;
    v14 = v5[2];
    v99[3] = v14;
    while ( 1 )
    {
      v15 = v12 + 4;
      if ( v5[3] < 8uLL )
        v16 = v5;
      else
        v16 = (_WORD *)*v5;
      if ( (unsigned __int64)v12[7] >= 8 )
        v15 = (_QWORD *)*v15;
      v17 = v12[6];
      v99[4] = v17;
      if ( v14 < v17 )
        v18 = v14;
      else
        v18 = v17;
      if ( v18 )
      {
        while ( *(_WORD *)v15 == *v16 )
        {
          v15 = (_QWORD *)((char *)v15 + 2);
          ++v16;
          if ( !--v18 )
            goto LABEL_19;
        }
        v39 = -1;
        if ( *(_WORD *)v15 >= *v16 )
          v39 = 1;
        if ( v39 < 0 )
        {
LABEL_85:
          v12 = (__int64 *)v12[2];
          goto LABEL_21;
        }
      }
      else
      {
LABEL_19:
        if ( v17 < v14 )
          goto LABEL_85;
      }
      v13 = v12;
      v12 = (__int64 *)*v12;
LABEL_21:
      if ( *((_BYTE *)v12 + 25) )
      {
        v8 = v81;
LABEL_23:
        v99[5] = v11;
        if ( v13 != (_QWORD *)v11 )
        {
          v19 = v13 + 4;
          if ( v13[7] >= 8uLL )
            v19 = (_QWORD *)*v19;
          if ( v5[3] < 8uLL )
            v20 = v5;
          else
            v20 = (_WORD *)*v5;
          v21 = v13[6];
          v101 = v21;
          v22 = v5[2];
          v102 = v22;
          if ( v21 < v22 )
            v23 = v21;
          else
            v23 = v22;
          if ( v23 )
          {
            while ( *v20 == *(_WORD *)v19 )
            {
              ++v20;
              v19 = (_QWORD *)((char *)v19 + 2);
              if ( !--v23 )
                goto LABEL_33;
            }
            v40 = -1;
            if ( *v20 >= *(_WORD *)v19 )
              v40 = 1;
            if ( v40 >= 0 )
            {
LABEL_34:
              v100 = (_QWORD *)*((_QWORD *)v8 + 10);
              if ( v13 == v100 )
              {
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                {
                  v62 = (const WCHAR *)std::wstring::c_str(v5);
                  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v145, v62);
                  v87 = v6;
                  v146 = &v87;
                  v147 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1801CC120,
                    v63,
                    v64,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)v144);
                }
                goto LABEL_57;
              }
              v24 = (int *)&v13[20 * v9 + 5 * v6];
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              v25 = SystemTimeAsFileTime;
              v26 = *((_QWORD *)v24 + 11)
                  + Microsoft::Diagnostics::CMSAUserIdentityProvider::k_userTicketExpirationFiletime;
              v27 = *((_QWORD *)v24 + 11)
                  + Microsoft::Diagnostics::CMSAUserIdentityProvider::k_backOffFiletimeValues[*((unsigned __int8 *)v24
                                                                                              + 96)];
              v28 = v24 + 21;
              if ( v24[21] >= 0 && !*((_QWORD *)v24 + 8) )
              {
                Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                  (__int64)&v106,
                  L"MSAUserIdentityProvider_UnexpectedNullIdentityString_0",
                  0x400000000000LL,
                  0,
                  0,
                  0,
                  0);
                v106 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
                v98[0] = (__int64)L"ErrorCode";
                v98[1] = 9LL;
                JsonBuilder::AddValue((int)v107, (int)&v103, 0, (int)v108, (__int64)v98, 247, 4, v24 + 21);
                Src = v79;
                v96[0] = (__int64)L"Type";
                v96[1] = 4LL;
                JsonBuilder::AddValue((int)v107, (int)&v104, 0, (int)v108, (__int64)v96, 246, 4, &Src);
                v41 = v82;
                if ( *((_QWORD *)v82 + 3) >= 8uLL )
                  v41 = *(_WORD **)v82;
                v99[0] = (__int64)L"SID";
                v99[1] = 3LL;
                v42 = -1LL;
                do
                  ++v42;
                while ( v41[v42] );
                JsonBuilder::AddValue((int)v107, (int)&v105, 0, (int)v108, (__int64)v99, 245, 2 * v42, v41);
                v43 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v106,
                        1);
                if ( v43 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x70,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                    (const char *)(unsigned int)v43,
                    cDataa);
                *v28 = -2147467259;
                Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v106);
              }
              if ( *v28 < 0 )
              {
                if ( *v28 == -2147221164 )
                {
                  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                  {
                    v52 = (const WCHAR *)std::wstring::c_str(v82);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v149, v52);
                    v84 = v79;
                    v150 = &v84;
                    v151 = 4LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801CC165,
                      v53,
                      v54,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)v148);
                  }
                  *a2 = 0LL;
                  a2[1] = 0LL;
                  v55 = _Mtx_unlock(v81);
                  if ( v55 )
                    std::_Throw_C_error(v55);
                  return a2;
                }
                if ( *(_QWORD *)&v25 < v27 )
                {
                  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                  {
                    v56 = (const WCHAR *)std::wstring::c_str(v82);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v110, v56);
                    v85 = v79;
                    v111 = &v85;
                    v112 = 4LL;
                    v113 = v24 + 21;
                    v114 = 4LL;
                    v115 = v24 + 24;
                    v116 = 1LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801CC1BE,
                      v57,
                      v58,
                      6u,
                      (EVENT_DATA_DESCRIPTOR *)v109);
                  }
                  *a2 = 0LL;
                  a2[1] = 0LL;
                  v33 = _Mtx_unlock(v81);
                  if ( v33 )
                    std::_Throw_C_error(v33);
                  return a2;
                }
                if ( hProvider > 4u )
                {
                  v5 = v82;
                  if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                  {
                    v59 = (const WCHAR *)std::wstring::c_str(v82);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v118, v59);
                    LODWORD(v6) = v79;
                    v86 = v79;
                    v119 = &v86;
                    v120 = 4LL;
                    v121 = v24 + 24;
                    v122 = 1LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801CC0B5,
                      v60,
                      v61,
                      5u,
                      (EVENT_DATA_DESCRIPTOR *)v117);
                  }
                  else
                  {
                    LODWORD(v6) = v79;
                  }
                  goto LABEL_56;
                }
                LODWORD(v6) = v79;
              }
              else
              {
                LODWORD(v6) = v79;
                if ( ((v79 - 1) & 0xFFFFFFFD) == 0 )
                  goto LABEL_41;
                if ( v79 )
                {
                  if ( v79 != 2 || *(_QWORD *)&v25 >= v26 )
                    goto LABEL_68;
LABEL_41:
                  v29 = *((_QWORD *)v24 + 9);
                  v30 = *((_QWORD *)v24 + 8);
                  if ( v29 )
                    _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
                  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                  {
                    v48 = (const WCHAR *)std::wstring::c_str(v82);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v136, v48);
                    v80 = v79;
                    v137 = &v80;
                    v138 = 4LL;
                    if ( *(_QWORD *)(v30 + 24) < 8uLL )
                      v49 = (const WCHAR *)v30;
                    else
                      v49 = *(const WCHAR **)v30;
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v139, v49);
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801CC23C,
                      v50,
                      v51,
                      5u,
                      (EVENT_DATA_DESCRIPTOR *)v135);
                  }
                  *a2 = v30;
                  a2[1] = v29;
                  v31 = _Mtx_unlock(v81);
                  if ( v31 )
                    std::_Throw_C_error(v31);
                  return a2;
                }
                if ( *(_QWORD *)&v25 < v26 )
                  goto LABEL_41;
LABEL_68:
                if ( hProvider > 4u )
                {
                  v44 = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL);
                  v5 = v82;
                  if ( v44 )
                  {
                    v45 = (const WCHAR *)std::wstring::c_str(v82);
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v141, v45);
                    v142 = &v79;
                    v143 = 4LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1801CC299,
                      v46,
                      v47,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
                  }
LABEL_56:
                  v8 = v81;
LABEL_57:
                  Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntry(
                    (__int64)v8,
                    v6,
                    (__int64)v5,
                    a5);
                  std::_Tree<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>>>,0>>::find(
                    (char *)v8 + 80,
                    &v95,
                    v5);
                  if ( v95 == *((_QWORD *)v8 + 10) )
                  {
                    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                    {
                      v88 = v6;
                      v133 = &v88;
                      v134 = 4LL;
                      TlgWrite(
                        (TraceLoggingHProvider)&hProvider,
                        &unk_1801CC068,
                        v67,
                        v68,
                        3u,
                        (EVENT_DATA_DESCRIPTOR *)v132);
                    }
                    *a2 = 0LL;
                    a2[1] = 0LL;
                    v69 = _Mtx_unlock(v8);
                    if ( v69 )
                      std::_Throw_C_error(v69);
                    return a2;
                  }
                  else
                  {
                    v34 = v95 + 40 * ((unsigned int)v6 + 4LL * v80);
                    if ( *(_DWORD *)(v34 + 80) == -1 )
                    {
                      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                      {
                        v89 = v6;
                        v124 = &v89;
                        v125 = 4LL;
                        TlgWrite(
                          (TraceLoggingHProvider)&hProvider,
                          &unk_1801CBF7A,
                          v70,
                          v71,
                          3u,
                          (EVENT_DATA_DESCRIPTOR *)v123);
                      }
                      *a2 = 0LL;
                      a2[1] = 0LL;
                      v72 = _Mtx_unlock(v8);
                      if ( v72 )
                        std::_Throw_C_error(v72);
                      return a2;
                    }
                    else if ( *(int *)(v34 + 84) >= 0 )
                    {
                      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                      {
                        v91 = v6;
                        v130 = &v91;
                        v131 = 4LL;
                        TlgWrite(
                          (TraceLoggingHProvider)&hProvider,
                          &unk_1801CBCF9,
                          v75,
                          v76,
                          3u,
                          (EVENT_DATA_DESCRIPTOR *)v129);
                      }
                      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(a2, (__int64 *)(v34 + 64));
                      v36 = _Mtx_unlock(v8);
                      if ( v36 )
                        std::_Throw_C_error(v36);
                      return a2;
                    }
                    else
                    {
                      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
                      {
                        v90 = v6;
                        v127 = &v90;
                        v128 = 4LL;
                        TlgWrite(
                          (TraceLoggingHProvider)&hProvider,
                          &unk_1801CBFC8,
                          v73,
                          v74,
                          3u,
                          (EVENT_DATA_DESCRIPTOR *)v126);
                      }
                      *a2 = 0LL;
                      a2[1] = 0LL;
                      v35 = _Mtx_unlock(v8);
                      if ( v35 )
                        std::_Throw_C_error(v35);
                      return a2;
                    }
                  }
                }
              }
              v5 = v82;
              goto LABEL_56;
            }
          }
          else
          {
LABEL_33:
            if ( v22 >= v21 )
              goto LABEL_34;
          }
        }
        v13 = (_QWORD *)v11;
        goto LABEL_34;
      }
    }
  }
  catch ( ... )
  {
    v37 = wil::ResultFromCaughtException(a1);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
      (const char *)v37,
      cData);
    v38 = v93;
    *v93 = 0LL;
    v38[1] = 0LL;
    return v93;
  }
  return result;
}
