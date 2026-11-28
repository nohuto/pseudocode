/*
 * XREFs of ?GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800CA788
 * Callers:
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011790C (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTriggerBuffer::GetTriggerBufferSize(
        Microsoft::Diagnostics::CTriggerBuffer *this)
{
  __int64 v2; // rbx
  int v3; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48));
  v2 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    v3 = _Mtx_unlock(v5);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  return v2;
}
