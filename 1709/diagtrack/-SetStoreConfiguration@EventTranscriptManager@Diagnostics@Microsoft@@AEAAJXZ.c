/*
 * XREFs of ?SetStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D168
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016BE30 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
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
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rdx
  int v4; // eax
  int v5; // edi
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 *p_pData; // rdx
  int v11; // eax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  LPCSTR psz[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPCSTR *v15; // [rsp+48h] [rbp-C0h]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _BYTE v18[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v19[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v20[128]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v21[104]; // [rsp+100h] [rbp-8h] BYREF
  __int128 pData; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v23; // [rsp+180h] [rbp+78h]
  _BYTE v24[16]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v17 = -2LL;
  if ( !*((_BYTE *)this + 1098) )
  {
    v2 = 624LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1099) )
  {
    v2 = 625LL;
    goto LABEL_3;
  }
  psz[0] = 0LL;
  psz[1] = (LPCSTR)this;
  v15 = psz;
  LOBYTE(v16) = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 1) + 440LL))(
         *((_QWORD *)this + 138),
         "PRAGMA journal_mode = WAL;",
         0LL,
         0LL,
         psz);
  v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v4);
  if ( v5 >= 0 )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v18);
    v8 = std::operator<<<std::char_traits<char>>((__int64)v19, (__int64)"PRAGMA user_version = ");
    v9 = std::ostream::operator<<(v8, 1LL);
    std::operator<<<std::char_traits<char>>(v9, (__int64)";");
    std::stringbuf::str((__int64)v20, &pData);
    p_pData = &pData;
    if ( v23 >= 0x10 )
      p_pData = (__int128 *)pData;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 1) + 440LL))(
            *((_QWORD *)this + 138),
            p_pData,
            0LL,
            0LL,
            psz);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11);
    std::string::_Tidy_deallocate((__int64)&pData);
    if ( v5 >= 0 )
    {
      v5 = 0;
    }
    else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v24, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB5EF, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v21);
    std::ios::~ios<char,std::char_traits<char>>(v21);
  }
  else if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v24, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB6BF, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
  }
  (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 1) + 464LL))(psz[0]);
  return (unsigned int)v5;
}
