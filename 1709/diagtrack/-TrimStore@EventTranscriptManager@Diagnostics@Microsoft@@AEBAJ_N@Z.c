/*
 * XREFs of ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z @ 0x18016D408
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18016BF74 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?HandleStoreOverflow@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C134 (-HandleStoreOverflow@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18016BA34 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TrimStore(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager *v2; // rbx
  int v4; // eax
  int v5; // esi
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+60h] [rbp-18h]
  int v15; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = this;
  if ( !*((_BYTE *)this + 1099) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x373,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( a2 )
    return Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore((CHAR *)this);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 752LL))(*((_QWORD *)this + 143));
  v5 = 0;
  if ( v4 == 100 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v2 + 1) + 224LL))(*((_QWORD *)v2 + 143), 0LL);
  }
  else
  {
    v9 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(v2, v4);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x383,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
  }
  v11 = v5 * *((_DWORD *)v2 + 242);
  if ( v11 > 0x40000000 )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v15 = 0;
        v13 = &v11;
        v14 = 4;
        TlgWrite(v6, &unk_1801EB5A6, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    this = v2;
    return Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore((CHAR *)this);
  }
  return 0LL;
}
