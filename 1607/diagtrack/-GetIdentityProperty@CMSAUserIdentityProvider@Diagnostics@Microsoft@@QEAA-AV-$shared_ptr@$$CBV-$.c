/*
 * XREFs of ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800097C0
 * Callers:
 *     ?GetMsaIdentityProperty@ITrigger@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x18002A720 (-GetMsaIdentityProperty@ITrigger@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180007230 (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180009404 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800499E4 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$a.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
        Microsoft::Diagnostics::CMSAUserIdentityProvider *this,
        _QWORD *a2,
        unsigned int a3,
        _QWORD *a4)
{
  __int64 v5; // r12
  int v8; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  _QWORD *v11; // rax
  __int64 *v12; // r10
  _QWORD *v13; // rbx
  unsigned __int64 v14; // r11
  _QWORD *v15; // rdx
  _WORD *v16; // r8
  unsigned __int64 v17; // rdi
  __int64 v18; // r9
  bool i; // zf
  int v20; // r9d
  int v21; // ecx
  _QWORD *v22; // rcx
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r11
  __int64 v25; // r9
  _WORD *v26; // r8
  bool j; // zf
  int v28; // r9d
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rbx
  int v37; // eax
  _QWORD *result; // rax
  int v39; // eax
  const GUID *v40; // r8
  const GUID *v41; // r9
  __int64 v42; // rbx
  unsigned int v43; // eax
  _QWORD *v44; // rax
  const WCHAR *v45; // rax
  const void *v46; // rdx
  const WCHAR *v47; // rax
  const WCHAR *v48; // rdx
  LPCGUID v49; // r8
  LPCGUID v50; // r9
  const WCHAR *v51; // rax
  LPCGUID v52; // r8
  LPCGUID v53; // r9
  const WCHAR *v54; // rax
  __int64 v55; // r11
  __int64 v56; // r10
  LPCGUID v57; // r8
  LPCGUID v58; // r9
  const WCHAR *v59; // rax
  __int64 v60; // r10
  const WCHAR *v61; // rax
  _QWORD *v62; // rcx
  UINT32 cData; // [rsp+20h] [rbp-398h]
  UINT32 cDataa; // [rsp+20h] [rbp-398h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-390h]
  int v66; // [rsp+50h] [rbp-368h] BYREF
  Microsoft::Diagnostics::CMSAUserIdentityProvider *v67; // [rsp+58h] [rbp-360h] BYREF
  char v68; // [rsp+60h] [rbp-358h]
  int v69; // [rsp+68h] [rbp-350h] BYREF
  int v70; // [rsp+6Ch] [rbp-34Ch] BYREF
  int v71; // [rsp+70h] [rbp-348h] BYREF
  int v72; // [rsp+74h] [rbp-344h] BYREF
  int v73; // [rsp+78h] [rbp-340h] BYREF
  int v74; // [rsp+7Ch] [rbp-33Ch] BYREF
  int v75; // [rsp+80h] [rbp-338h] BYREF
  int v76; // [rsp+84h] [rbp-334h] BYREF
  int v77; // [rsp+88h] [rbp-330h] BYREF
  int v78; // [rsp+8Ch] [rbp-32Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-328h] BYREF
  _QWORD *v80; // [rsp+98h] [rbp-320h]
  int v81; // [rsp+A0h] [rbp-318h]
  _QWORD v82[5]; // [rsp+A8h] [rbp-310h] BYREF
  char v83[32]; // [rsp+D0h] [rbp-2E8h] BYREF
  char v84[16]; // [rsp+F0h] [rbp-2C8h] BYREF
  int *v85; // [rsp+100h] [rbp-2B8h]
  __int64 v86; // [rsp+108h] [rbp-2B0h]
  __int64 v87; // [rsp+110h] [rbp-2A8h]
  __int64 v88; // [rsp+118h] [rbp-2A0h]
  __int64 v89; // [rsp+120h] [rbp-298h]
  __int64 v90; // [rsp+128h] [rbp-290h]
  char v91; // [rsp+130h] [rbp-288h] BYREF
  char v92[16]; // [rsp+150h] [rbp-268h] BYREF
  int *v93; // [rsp+160h] [rbp-258h]
  __int64 v94; // [rsp+168h] [rbp-250h]
  __int64 v95; // [rsp+170h] [rbp-248h]
  __int64 v96; // [rsp+178h] [rbp-240h]
  char v97[32]; // [rsp+180h] [rbp-238h] BYREF
  int *v98; // [rsp+1A0h] [rbp-218h]
  __int64 v99; // [rsp+1A8h] [rbp-210h]
  char v100[32]; // [rsp+1B0h] [rbp-208h] BYREF
  int *v101; // [rsp+1D0h] [rbp-1E8h]
  __int64 v102; // [rsp+1D8h] [rbp-1E0h]
  char v103[32]; // [rsp+1E0h] [rbp-1D8h] BYREF
  int *v104; // [rsp+200h] [rbp-1B8h]
  __int64 v105; // [rsp+208h] [rbp-1B0h]
  char v106[32]; // [rsp+210h] [rbp-1A8h] BYREF
  int *v107; // [rsp+230h] [rbp-188h]
  __int64 v108; // [rsp+238h] [rbp-180h]
  char v109; // [rsp+240h] [rbp-178h] BYREF
  char v110[16]; // [rsp+260h] [rbp-158h] BYREF
  int *v111; // [rsp+270h] [rbp-148h]
  __int64 v112; // [rsp+278h] [rbp-140h]
  char v113[32]; // [rsp+280h] [rbp-138h] BYREF
  char v114[16]; // [rsp+2A0h] [rbp-118h] BYREF
  int *v115; // [rsp+2B0h] [rbp-108h]
  __int64 v116; // [rsp+2B8h] [rbp-100h]
  char v117; // [rsp+2C0h] [rbp-F8h] BYREF
  char v118[16]; // [rsp+2E0h] [rbp-D8h] BYREF
  int *v119; // [rsp+2F0h] [rbp-C8h]
  __int64 v120; // [rsp+2F8h] [rbp-C0h]
  char v121[32]; // [rsp+300h] [rbp-B8h] BYREF
  char v122[16]; // [rsp+320h] [rbp-98h] BYREF
  int *v123; // [rsp+330h] [rbp-88h]
  __int64 v124; // [rsp+338h] [rbp-80h]
  char v125[16]; // [rsp+340h] [rbp-78h] BYREF
  char v126; // [rsp+350h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+0h]

  v82[1] = -2LL;
  v5 = a3;
  v80 = a2;
  v81 = 0;
  try
  {
    if ( a3 == -1 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
    v67 = this;
    v68 = 0;
    v8 = _Mtx_lock(this);
    if ( v8 )
      std::_Throw_C_error(v8);
    v68 = 1;
    if ( *((_BYTE *)this + 101) )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        pData = (EVENT_DATA_DESCRIPTOR *)&v126;
        cDataa = 2;
        v46 = &unk_180172C32;
        goto LABEL_106;
      }
      goto LABEL_52;
    }
    v11 = (_QWORD *)*((_QWORD *)this + 10);
    v12 = (__int64 *)v11[1];
    v13 = v11;
    if ( !*((_BYTE *)v12 + 25) )
    {
      v14 = a4[2];
      do
      {
        v15 = v12 + 4;
        if ( a4[3] < 8uLL )
          v16 = a4;
        else
          v16 = (_WORD *)*a4;
        v17 = v12[6];
        if ( v17 < v14 )
          v18 = v12[6];
        else
          v18 = a4[2];
        if ( (unsigned __int64)v12[7] >= 8 )
          v15 = (_QWORD *)*v15;
        for ( i = v18 == 0; ; i = v18 == 0 )
        {
          if ( i )
          {
            v20 = 0;
            goto LABEL_19;
          }
          if ( *(_WORD *)v15 != *v16 )
            break;
          v15 = (_QWORD *)((char *)v15 + 2);
          ++v16;
          --v18;
        }
        v20 = 1;
        if ( *(_WORD *)v15 < *v16 )
          v20 = -1;
LABEL_19:
        v21 = v20;
        if ( !v20 )
        {
          if ( v17 < v14 )
            v21 = -1;
          else
            v21 = v17 != v14;
        }
        if ( v21 < 0 )
        {
          v12 = (__int64 *)v12[2];
        }
        else
        {
          v13 = v12;
          v12 = (__int64 *)*v12;
        }
      }
      while ( !*((_BYTE *)v12 + 25) );
    }
    v82[2] = *((_QWORD *)this + 10);
    if ( v13 == v11 )
      goto LABEL_72;
    v22 = v13 + 4;
    v23 = v13[6];
    if ( v13[7] >= 8uLL )
      v22 = (_QWORD *)*v22;
    v24 = a4[2];
    v25 = v24 < v23 ? a4[2] : v13[6];
    v26 = a4[3] < 8uLL ? a4 : (_WORD *)*a4;
    for ( j = v25 == 0; ; j = --v25 == 0 )
    {
      if ( j )
      {
        v28 = 0;
        goto LABEL_37;
      }
      if ( *v26 != *(_WORD *)v22 )
        break;
      ++v26;
      v22 = (_QWORD *)((char *)v22 + 2);
    }
    v28 = 1;
    if ( *v26 < *(_WORD *)v22 )
      v28 = -1;
LABEL_37:
    v29 = v28;
    if ( !v28 )
    {
      if ( v24 < v23 )
        v29 = -1;
      else
        v29 = v24 != v23;
    }
    if ( v29 < 0 )
LABEL_72:
      v13 = v11;
    v82[3] = v11;
    if ( v13 == v11 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v61 = (const WCHAR *)std::wstring::c_str(a4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v118, v61);
        v74 = v5;
        v119 = &v74;
        v120 = 4LL;
        pData = (EVENT_DATA_DESCRIPTOR *)&v117;
        cDataa = 4;
        v46 = &unk_180172BED;
        goto LABEL_106;
      }
      goto LABEL_52;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v30 = 5 * v5;
    v31 = v13[5 * v5 + 11];
    v32 = v31 + Microsoft::Diagnostics::CMSAUserIdentityProvider::k_utcPuidTicketExpirationFiletime;
    v33 = Microsoft::Diagnostics::CMSAUserIdentityProvider::k_backOffFiletimeValues[LOBYTE(v13[5 * v5 + 12])] + v31;
    v34 = HIDWORD(v13[5 * v5 + 10]);
    if ( v34 >= 0 )
    {
      if ( (_DWORD)v5 == 1 || *(_QWORD *)&SystemTimeAsFileTime < v32 )
      {
        v35 = v13[v30 + 9];
        v36 = v13[v30 + 8];
        if ( v35 )
          _InterlockedIncrement((volatile signed __int32 *)(v35 + 8));
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x1000000) != 0
          && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
        {
          v47 = (const WCHAR *)std::wstring::c_str(a4);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v122, v47);
          v70 = v5;
          v123 = &v70;
          v124 = 4LL;
          if ( *(_QWORD *)(v36 + 24) < 8uLL )
            v48 = (const WCHAR *)v36;
          else
            v48 = *(const WCHAR **)v36;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v125, v48);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172E00, v49, v50, 5u, (EVENT_DATA_DESCRIPTOR *)v121);
        }
        *a2 = v36;
        a2[1] = v35;
        v37 = _Mtx_unlock(this);
        if ( v37 )
          std::_Throw_C_error(v37);
        return a2;
      }
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v45 = (const WCHAR *)std::wstring::c_str(a4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v110, v45);
        v69 = v5;
        v111 = &v69;
        v112 = 4LL;
        pData = (EVENT_DATA_DESCRIPTOR *)&v109;
        cDataa = 4;
        v46 = &unk_180172D5D;
LABEL_106:
        TlgWrite((TraceLoggingHProvider)&hProvider, v46, v9, v10, cDataa, pData);
        goto LABEL_52;
      }
      goto LABEL_52;
    }
    if ( v34 == -2147221164 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v51 = (const WCHAR *)std::wstring::c_str(a4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v114, v51);
        v71 = v5;
        v115 = &v71;
        v116 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172DA7, v52, v53, 4u, (EVENT_DATA_DESCRIPTOR *)v113);
      }
    }
    else
    {
      if ( *(_QWORD *)&SystemTimeAsFileTime >= v33 )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x1000000) != 0
          && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
        {
          v59 = (const WCHAR *)std::wstring::c_str(a4);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v92, v59);
          v73 = v5;
          v93 = &v73;
          v94 = 4LL;
          v95 = v60;
          v96 = 1LL;
          pData = (EVENT_DATA_DESCRIPTOR *)&v91;
          cDataa = 5;
          v46 = &unk_180172CF2;
          goto LABEL_106;
        }
LABEL_52:
        v66 = 0;
        v39 = Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl(this, v5, (__int64)a4, &v66);
        if ( v39 < 0 && v39 != v66 )
        {
          if ( a4[3] < 8uLL )
            v62 = a4;
          else
            v62 = (_QWORD *)*a4;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            &GUID_NULL,
            &GUID_NULL,
            58LL,
            300LL,
            v39,
            3,
            L"Failed to query Msa. Type: %d, SID: %s",
            v5,
            v62);
        }
        std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::find(
          (char *)this + 80,
          v82);
        v42 = v82[0];
        if ( v82[0] == *((_QWORD *)this + 10) )
        {
          if ( (unsigned int)hProvider > 2
            && (qword_1801CD860 & 0x1000000) != 0
            && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
          {
            v75 = v5;
            v98 = &v75;
            v99 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172B52, v40, v41, 3u, (EVENT_DATA_DESCRIPTOR *)v97);
          }
        }
        else if ( *(_DWORD *)(v82[0] + 40 * v5 + 80) == -1 )
        {
          if ( (unsigned int)hProvider > 2
            && (qword_1801CD860 & 0x1000000) != 0
            && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
          {
            v76 = v5;
            v101 = &v76;
            v102 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172B9F, v40, v41, 3u, (EVENT_DATA_DESCRIPTOR *)v100);
          }
        }
        else
        {
          if ( *(int *)(v82[0] + 40 * v5 + 84) >= 0 )
          {
            if ( (unsigned int)hProvider > 4
              && (qword_1801CD860 & 0x1000000) != 0
              && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
            {
              v78 = v5;
              v107 = &v78;
              v108 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172AFD, v40, v41, 3u, (EVENT_DATA_DESCRIPTOR *)v106);
            }
            std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
              a2,
              (__int64 *)(40 * v5 + v42 + 64));
            std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v67);
            return a2;
          }
          if ( (unsigned int)hProvider > 2
            && (qword_1801CD860 & 0x1000000) != 0
            && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
          {
            v77 = v5;
            v104 = &v77;
            v105 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172A9F, v40, v41, 3u, (EVENT_DATA_DESCRIPTOR *)v103);
          }
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v67);
        return a2;
      }
      if ( (unsigned int)hProvider > 3
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v54 = (const WCHAR *)std::wstring::c_str(a4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v84, v54);
        v72 = v5;
        v85 = &v72;
        v86 = 4LL;
        v87 = v55;
        v88 = 4LL;
        v89 = v56;
        v90 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172C74, v57, v58, 6u, (EVENT_DATA_DESCRIPTOR *)v83);
      }
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v67);
    result = a2;
  }
  catch ( ... )
  {
    v43 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xF6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
      (const char *)v43,
      cData);
    v44 = v80;
    *v80 = 0LL;
    v44[1] = 0LL;
    return v80;
  }
  return result;
}
