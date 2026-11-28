/*
 * XREFs of ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180039080
 * Callers:
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800592CC (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl__lambda_e574a5cf0066492083c8eff36d2bb0a8__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005AA30 (std--_Func_impl__lambda_e574a5cf0066492083c8eff36d2bb0a8__std--allocator_int__long__ea_18005AA30.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180094DCC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned int v9; // edx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-58h] BYREF
  struct _Mtx_internal_imp_t *v12; // [rsp+38h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  int *v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+70h] [rbp-18h]
  int v17; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = -2LL;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v12 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_18026E8A8, 3LL, (unsigned int)a2, 0LL, 0LL);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    v11 = a2;
    v15 = &v11;
    v16 = 4;
    v17 = 0;
    TlgWrite(v6, &unk_1801DD6AF, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers(a1, 3u);
      }
      else
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x8000FFFFLL);
        v4 = v12;
      }
      goto LABEL_14;
    }
    v9 = 2;
  }
  else
  {
    Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers(a1, 1u);
    v9 = 0;
  }
  Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers(a1, v9);
LABEL_14:
  v10 = _Mtx_unlock(v4);
  if ( v10 )
    std::_Throw_C_error(v10);
}
