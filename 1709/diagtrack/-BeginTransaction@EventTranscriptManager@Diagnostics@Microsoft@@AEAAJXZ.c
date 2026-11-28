/*
 * XREFs of ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016B4A4
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@@Z @ 0x18016B76C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 1099) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !*((_DWORD *)this + 235) && !*((_BYTE *)this + 944) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 752LL))(*((_QWORD *)this + 139));
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3) < 0 )
    {
      *((_BYTE *)this + 944) = 0;
      return 2147500037LL;
    }
    *((_BYTE *)this + 944) = 1;
  }
  return 0LL;
}
