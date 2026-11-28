/*
 * XREFs of ?ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0DE0
 * Callers:
 *     ?ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180022B04 (-ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV-$basic_string@GU-$char_tr.c)
 *     std::_Func_impl__lambda_9e72fb4d67b09cd16407429b8be63c89__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x1800D6080 (std--_Func_impl__lambda_9e72fb4d67b09cd16407429b8be63c89__std--allocator_int__long__ea_1800D6080.c)
 * Callees:
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E43C (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D276C (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ClearNormalEvents(
        Microsoft::Diagnostics::CRingBufferEventStore *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 v4; // rsi
  int v5; // eax

  v2 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&qword_18024C300, 4, 0, 0LL, 0LL);
  v4 = *((_QWORD *)this + 1);
  if ( !*(_DWORD *)(v4 + 56) )
  {
    Microsoft::Diagnostics::CRingBuffer::Clear(*((Microsoft::Diagnostics::CRingBuffer **)this + 1));
    Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
      *((Microsoft::Diagnostics::CHeartBeat **)this + 15),
      *(_DWORD *)(v4 + 44));
  }
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
}
