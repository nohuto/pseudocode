/*
 * XREFs of ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800840DC
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ClearAllEvents(
        Microsoft::Diagnostics::CRingBufferEventStore *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  unsigned int v6; // eax
  Microsoft::Diagnostics::CRingBuffer **v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp
  unsigned int v10; // eax
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169AB7, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&v11);
  }
  v5 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v6 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  std::_Check_C_return(v6);
  v7 = (Microsoft::Diagnostics::CRingBuffer **)((char *)this + 8);
  v8 = 0LL;
  v9 = 4LL;
  if ( v7 >= v7 + 4 )
    v9 = 0LL;
  if ( v9 )
  {
    do
    {
      Microsoft::Diagnostics::CRingBuffer::Clear(*v7++);
      ++v8;
    }
    while ( v8 != v9 );
  }
  v10 = _Mtx_unlock(v5);
  std::_Check_C_return(v10);
}
