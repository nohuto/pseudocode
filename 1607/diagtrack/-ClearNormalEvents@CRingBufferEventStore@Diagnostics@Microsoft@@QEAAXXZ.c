/*
 * XREFs of ?ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800841F8
 * Callers:
 *     ?ClearNormalEvents@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086980 (-ClearNormalEvents@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180019580 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800854E0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ClearNormalEvents(
        Microsoft::Diagnostics::CRingBufferEventStore *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  unsigned int v3; // eax
  __int64 v4; // rdi
  unsigned int v5; // eax

  v2 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  std::_Check_C_return(v3);
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&xmmword_1801CEDE0, 4, 0, 0LL, 0LL);
  v4 = *((_QWORD *)this + 1);
  if ( !*(_DWORD *)(v4 + 56) )
  {
    Microsoft::Diagnostics::CRingBuffer::Clear(*((Microsoft::Diagnostics::CRingBuffer **)this + 1));
    Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
      *((Microsoft::Diagnostics::CHeartBeat **)this + 15),
      *(_DWORD *)(v4 + 44));
  }
  v5 = _Mtx_unlock(v2);
  std::_Check_C_return(v5);
}
