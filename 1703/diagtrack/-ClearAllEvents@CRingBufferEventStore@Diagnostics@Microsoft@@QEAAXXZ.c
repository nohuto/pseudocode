/*
 * XREFs of ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0CF4
 * Callers:
 *     ?ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180022B04 (-ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV-$basic_string@GU-$char_tr.c)
 *     _lambda_1b14a9cb3b446f83e4081bc5221d63cf_::operator() @ 0x1800E3CEC (_lambda_1b14a9cb3b446f83e4081bc5221d63cf_--operator().c)
 *     ?ClearEventStoresOnOptInChange@CLifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E46B8 (-ClearEventStoresOnOptInChange@CLifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ClearAllEvents(
        Microsoft::Diagnostics::CRingBufferEventStore *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  Microsoft::Diagnostics::CRingBuffer **v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp
  int v10; // eax
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    TlgWrite(v2, &unk_1801C722A, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v6 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (Microsoft::Diagnostics::CRingBuffer **)((char *)this + 8);
  v8 = 0LL;
  v9 = v7 + 4 >= v7 ? 4 : 0;
  if ( v7 < v7 + 4 )
  {
    do
    {
      Microsoft::Diagnostics::CRingBuffer::Clear(*v7++);
      ++v8;
    }
    while ( v8 != v9 );
  }
  v10 = _Mtx_unlock(v5);
  if ( v10 )
    std::_Throw_C_error(v10);
}
