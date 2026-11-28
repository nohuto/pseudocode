/*
 * XREFs of ?ClearNormalEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800389B0
 * Callers:
 *     ?ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180059A30 (-ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$unordered_map@V-$basic_.c)
 *     std::_Func_impl__lambda_b470df365b4f10f98a2b5c9f65102277__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005A9A0 (std--_Func_impl__lambda_b470df365b4f10f98a2b5c9f65102277__std--allocator_int__long__ea_18005A9A0.c)
 * Callees:
 *     ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C (-Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180094DCC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015CF38 (-IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::ClearNormalEvents(
        Microsoft::Diagnostics::RingBufferEventStore *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 v4; // rsi
  int v5; // eax

  v2 = (Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40);
  v3 = _Mtx_lock((Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_18026E8A8, 4LL, 0LL, 0LL, 0LL);
  v4 = *((_QWORD *)this + 1);
  if ( !*(_DWORD *)(v4 + 56) )
  {
    Microsoft::Diagnostics::RingBuffer::Clear(*((Microsoft::Diagnostics::RingBuffer **)this + 1));
    Microsoft::Diagnostics::HeartBeat::IncreaseResetEventSubStoreCounter(
      *((Microsoft::Diagnostics::HeartBeat **)this + 15),
      *(_DWORD *)(v4 + 44));
  }
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
}
