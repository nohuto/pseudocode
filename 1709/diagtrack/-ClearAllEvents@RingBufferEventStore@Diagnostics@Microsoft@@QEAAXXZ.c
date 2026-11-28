/*
 * XREFs of ?ClearAllEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800388C4
 * Callers:
 *     ?ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180059A30 (-ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$unordered_map@V-$basic_.c)
 *     _lambda_36b6ce4f142ca02b8747c60afb970775_::operator() @ 0x180063DA8 (_lambda_36b6ce4f142ca02b8747c60afb970775_--operator().c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180064838 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C (-Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::ClearAllEvents(
        Microsoft::Diagnostics::RingBufferEventStore *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  Microsoft::Diagnostics::RingBuffer **v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rsi
  int v10; // eax
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    TlgWrite(v2, &unk_1801DD6F7, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = (Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40);
  v6 = _Mtx_lock((Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (Microsoft::Diagnostics::RingBuffer **)((char *)this + 8);
  v8 = 0LL;
  v9 = v7 + 4 >= v7 ? 4 : 0;
  if ( v7 < v7 + 4 )
  {
    do
    {
      Microsoft::Diagnostics::RingBuffer::Clear(*v7++);
      ++v8;
    }
    while ( v8 != v9 );
  }
  v10 = _Mtx_unlock(v5);
  if ( v10 )
    std::_Throw_C_error(v10);
}
