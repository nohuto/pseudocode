/*
 * XREFs of ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678
 * Callers:
 *     _lambda_679ff5d32c829e83e69c39b745261731_::operator() @ 0x18016B1C4 (_lambda_679ff5d32c829e83e69c39b745261731_--operator().c)
 *     _lambda_b2b477160dc4b1f19ed42e06b048b0e8_::operator() @ 0x18016B218 (_lambda_b2b477160dc4b1f19ed42e06b048b0e8_--operator().c)
 *     _lambda_c3da453ca9436e5232cab0f8a0e2a64f_::operator() @ 0x18016B26C (_lambda_c3da453ca9436e5232cab0f8a0e2a64f_--operator().c)
 *     _lambda_c8ab49706e6799a4d0df59a0e76a4aa2_::operator() @ 0x18016B344 (_lambda_c8ab49706e6799a4d0df59a0e76a4aa2_--operator().c)
 *     _lambda_f7ade9f406d5ea9f87a720c4b4b88814_::operator() @ 0x18016B398 (_lambda_f7ade9f406d5ea9f87a720c4b4b88814_--operator().c)
 *     ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016B4A4 (-BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016B530 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@@Z @ 0x18016B76C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18016BA34 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18016BF74 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?HandleStoreOverflow@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C134 (-HandleStoreOverflow@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C6A8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016CF6C (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D168 (-SetStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z @ 0x18016D408 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJ_N@Z.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18016D56C (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int a2)
{
  __int64 v3; // rdi
  const CHAR *v4; // rdx
  const CHAR *v5; // r9
  const CHAR *v6; // r10
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  unsigned int v10; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v12; // [rsp+60h] [rbp-48h]
  int v13; // [rsp+68h] [rbp-40h]
  int v14; // [rsp+6Ch] [rbp-3Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-28h] BYREF

  v10 = a2;
  if ( !a2 || a2 == 101 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 1464LL))(a2);
  if ( *((_QWORD *)this + 138) )
    (*(void (**)(void))(*((_QWORD *)this + 1) + 424LL))();
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v14 = 0;
    v12 = (int *)&v10;
    v13 = 4;
    v4 = (const CHAR *)word_1801BB94C;
    if ( v3 )
      v4 = (const CHAR *)v3;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, v4);
    if ( v6 )
      v5 = v6;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB40B, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 2147500037LL;
}
