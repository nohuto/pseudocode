/*
 * XREFs of ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18016BA34
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z @ 0x18016D408 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x1800621EC (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800627A8 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180062B3C (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006E13C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     _lambda_b2b477160dc4b1f19ed42e06b048b0e8_::operator() @ 0x18016B218 (_lambda_b2b477160dc4b1f19ed42e06b048b0e8_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore(CHAR *this)
{
  int v2; // ebx
  int v3; // esi
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 *v10; // rdx
  int v11; // eax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int v14; // eax
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const GUID *v17; // r8
  const GUID *v18; // r9
  LPCSTR psz_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  _BYTE v25[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v26[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v27[128]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v28[104]; // [rsp+120h] [rbp+18h] BYREF
  __int128 v29; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int64 v30; // [rsp+1A0h] [rbp+98h]
  _BYTE v31[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v24 = -2LL;
  if ( this[1099] )
  {
    v21[0] = 0LL;
    psz_8[0] = this;
    psz_8[1] = (LPCSTR)v21;
    *(_OWORD *)&v22[1] = *(_OWORD *)psz_8;
    LOBYTE(v23) = 1;
    v3 = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, _QWORD *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
           *((_QWORD *)this + 138),
           "SELECT COUNT(*) FROM events_persisted;",
           0xFFFFFFFFLL,
           v21,
           0LL);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
           (Microsoft::Diagnostics::EventTranscriptManager *)this,
           v4);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 937LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_25:
      LOBYTE(v23) = 0;
      lambda_b2b477160dc4b1f19ed42e06b048b0e8_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)&v22[1]);
      return (unsigned int)v2;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 752LL))(v21[0]);
    if ( v7 == 100 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 1) + 232LL))(v21[0], 0LL);
    }
    else
    {
      v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             v7);
      v2 = v5;
      if ( v5 < 0 )
      {
        v6 = 946LL;
        goto LABEL_9;
      }
    }
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v25);
    v8 = std::operator<<<std::char_traits<char>>(
           (__int64)v26,
           (__int64)"DELETE FROM events_persisted WHERE rowid IN(SELECT rowid FROM events_persisted ORDER BY ROWID ASC LIMIT ");
    v9 = std::ostream::operator<<(v8, (unsigned int)(int)((double)v3 / 100.0 * 20.0));
    std::operator<<<std::char_traits<char>>(v9, (__int64)");");
    psz_8[0] = 0LL;
    v21[1] = this;
    v21[2] = psz_8;
    LOBYTE(v22[0]) = 1;
    std::stringbuf::str((__int64)v27, &v29);
    v10 = &v29;
    if ( v30 >= 0x10 )
      v10 = (__int128 *)v29;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 1) + 440LL))(
            *((_QWORD *)this + 138),
            v10,
            0LL,
            0LL,
            psz_8);
    v2 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
           (Microsoft::Diagnostics::EventTranscriptManager *)this,
           v11);
    std::string::_Tidy_deallocate((__int64)&v29);
    if ( v2 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 1) + 440LL))(
              *((_QWORD *)this + 138),
              "VACUUM;",
              0LL,
              0LL,
              psz_8);
      v2 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             v14);
      if ( v2 >= 0 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB470, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)&v29);
        v2 = 0;
      }
      else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, psz_8[0]);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB4A2, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)&v29);
      }
    }
    else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, psz_8[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB55D, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)&v29);
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 1) + 464LL))(psz_8[0]);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v28);
    std::ios::~ios<char,std::char_traits<char>>(v28);
    goto LABEL_25;
  }
  v2 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x8000FFFFLL);
  return (unsigned int)v2;
}
