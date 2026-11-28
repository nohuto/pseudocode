/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18016BF74
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@@Z @ 0x18016B76C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016B978 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077990 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z @ 0x18016D408 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18016D56C (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  bool v7; // cl
  ULONGLONG TickCount64; // rbp
  int v9; // esi
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 1099) )
  {
    v4 = 797LL;
LABEL_3:
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return v5;
  }
  if ( !*((_BYTE *)this + 944) )
  {
    v4 = 798LL;
    goto LABEL_3;
  }
  v7 = 0;
  TickCount64 = 0LL;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    goto LABEL_10;
  if ( a2 )
  {
LABEL_11:
    if ( *((_DWORD *)this + 235) )
      goto LABEL_14;
LABEL_12:
    if ( v7 )
      goto LABEL_14;
    goto LABEL_13;
  }
  if ( !Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                       + 1)) )
  {
LABEL_10:
    TickCount64 = GetTickCount64();
    v7 = (TickCount64 - *((_QWORD *)this + 119)) / 0x3E8 >= *((unsigned int *)this + 233);
    if ( !a2 )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_13:
  if ( *((_DWORD *)this + 235) <= *((_DWORD *)this + 232) )
    return 1LL;
LABEL_14:
  if ( !*((_BYTE *)this + 944) )
    return 1LL;
  if ( !a2 )
  {
    v9 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(this);
    if ( v9 < 0 )
    {
      v10 = 823LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 752LL))(*((_QWORD *)this + 140));
  v9 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11);
  if ( v9 < 0 )
  {
    v10 = 827LL;
    goto LABEL_18;
  }
  *((_BYTE *)this + 944) = 0;
  *((_DWORD *)this + 235) = 0;
  *((_QWORD *)this + 119) = TickCount64;
  if ( !a2 )
  {
    v12 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this, 0);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x344,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v12);
      return v5;
    }
  }
  return 0LL;
}
