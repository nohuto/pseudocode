/*
 * XREFs of ?HandleStoreOverflow@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C134
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@@Z @ 0x18016B76C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z @ 0x18016D408 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::HandleStoreOverflow(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v6; // eax
  unsigned int v7; // edi
  const GUID *v8; // r8
  const GUID *v9; // r9
  LPCSTR psz[2]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-9h] BYREF
  char v12; // [rsp+58h] [rbp+7h]
  _BYTE pData[32]; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v14[16]; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  psz[1] = (LPCSTR)-2LL;
  if ( *((_BYTE *)this + 1099) )
  {
    *((_BYTE *)this + 944) = 0;
    *((_DWORD *)this + 235) = 0;
    psz[0] = 0LL;
    v11[0] = this;
    v11[1] = psz;
    v12 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 1) + 440LL))(
           *((_QWORD *)this + 138),
           "ROLLBACK;",
           0LL,
           0LL,
           psz);
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3) < 0
      && hProvider > 2u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB51F, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v6 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this, 1);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB4E5, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v11);
      }
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x408,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 1) + 464LL))(psz[0]);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
