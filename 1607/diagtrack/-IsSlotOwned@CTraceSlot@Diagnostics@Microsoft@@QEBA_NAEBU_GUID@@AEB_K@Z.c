/*
 * XREFs of ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x1800F27F0
 * Callers:
 *     ?OnTraceRemoval@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F4220 (-OnTraceRemoval@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 *     ?OnTraceRemoval@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F5A00 (-OnTraceRemoval@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(
        Microsoft::Diagnostics::CTraceSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  unsigned int v6; // eax
  __int64 v7; // rax
  char v8; // bl
  __int64 v9; // rax
  char *v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v11 = (char *)this + 8;
  v6 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v6);
  v7 = *((_QWORD *)this + 11);
  v8 = 1;
  v12 = 1;
  v9 = v7 - *(_QWORD *)&a2->Data1;
  if ( !v9 )
    v9 = *((_QWORD *)this + 12) - *(_QWORD *)a2->Data4;
  if ( v9 || *((_QWORD *)this + 13) != *a3 )
    v8 = 0;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
  return v8;
}
