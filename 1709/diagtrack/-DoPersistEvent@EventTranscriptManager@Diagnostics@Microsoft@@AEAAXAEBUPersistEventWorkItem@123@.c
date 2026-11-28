/*
 * XREFs of ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@@Z @ 0x18016B76C
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D7F0 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180042054 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     _lambda_c8ab49706e6799a4d0df59a0e76a4aa2_::operator() @ 0x18016B344 (_lambda_c8ab49706e6799a4d0df59a0e76a4aa2_--operator().c)
 *     ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016B4A4 (-BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18016BF74 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?HandleStoreOverflow@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C134 (-HandleStoreOverflow@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem *a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // r8
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v14; // [rsp+30h] [rbp-68h] BYREF
  char v15; // [rsp+38h] [rbp-60h]
  __int64 v16; // [rsp+40h] [rbp-58h]
  _QWORD v17[4]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-30h] BYREF

  v16 = -2LL;
  if ( *((_BYTE *)this + 1099) && (int)Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction(this) >= 0 )
  {
    v4 = *((_QWORD *)a2 + 4);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v17, (__int64 *)a2, 0xFDE9u);
    v14 = this;
    v15 = 1;
    v5 = v17;
    if ( v17[3] >= 0x10uLL )
      v5 = (_QWORD *)v17[0];
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*((_QWORD *)this + 1) + 80LL))(
           *((_QWORD *)this + 141),
           1LL,
           v5);
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v6) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)this + 1) + 40LL))(
             *((_QWORD *)this + 141),
             2LL,
             v4);
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v7) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 1) + 80LL))(*((_QWORD *)this + 141), 3LL);
        if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v8) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 752LL))(*((_QWORD *)this + 141));
          if ( v9 == 13 )
          {
            if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              TlgWrite(v10, &unk_1801EB81B, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
            v13 = Microsoft::Diagnostics::EventTranscriptManager::HandleStoreOverflow(this);
          }
          else
          {
            v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9);
          }
          if ( v13 >= 0 )
          {
            ++*((_DWORD *)this + 235);
            *((_QWORD *)this + 120) = *((_QWORD *)a2 + 4);
            Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 0);
          }
        }
      }
    }
    v15 = 0;
    lambda_c8ab49706e6799a4d0df59a0e76a4aa2_::operator()(&v14);
    std::string::_Tidy_deallocate((__int64)v17);
  }
}
