/*
 * XREFs of ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180020258
 * Callers:
 *     ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x180022E18 (-FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     std::_Func_impl__lambda_12e110a092efa1cdf09f73af9d254d11__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005EC50 (std--_Func_impl__lambda_12e110a092efa1cdf09f73af9d254d11__std--allocator_int__long_Microsoft--Di.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E43C (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // edx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  UINT32 cData[2]; // [rsp+20h] [rbp-78h]
  int v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h]
  __int64 v14; // [rsp+40h] [rbp-58h]
  _BYTE pData[32]; // [rsp+48h] [rbp-50h] BYREF
  int *v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = -2LL;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v13 = a1 + 40;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&qword_18024C300, 3, a2, 0LL, 0LL);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v12 = a2;
      v16 = &v12;
      v17 = 4;
      v18 = 0;
      TlgWrite(v8, &unk_1801C71E2, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( !a2 )
  {
    Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(a1, 1u);
    v7 = 0;
LABEL_11:
    Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(a1, v7);
    goto LABEL_8;
  }
  if ( a2 == 1 )
  {
    v7 = 2;
    goto LABEL_11;
  }
  if ( a2 != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2CF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
      (const char *)0x8000FFFFLL,
      cData[0]);
    goto LABEL_16;
  }
  Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(a1, 3u);
LABEL_8:
  v6 = _Mtx_unlock(v4);
  if ( v6 )
LABEL_16:
    std::_Throw_C_error(v6);
}
