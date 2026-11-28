/*
 * XREFs of ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180146914
 * Callers:
 *     ?OnTraceRemoval@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x180149660 (-OnTraceRemoval@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 *     ?OnTraceRemoval@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x18014BC10 (-OnTraceRemoval@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(
        Microsoft::Diagnostics::CTraceSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int64 v6; // rax
  bool v7; // bl
  int v8; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  v6 = *((_QWORD *)this + 11) - *(_QWORD *)&a2->Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 12) - *(_QWORD *)a2->Data4;
  v7 = !v6 && *((_QWORD *)this + 13) == *a3;
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return v7;
}
