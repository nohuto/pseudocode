/*
 * XREFs of ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800F2874
 * Callers:
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800F084C (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F4400 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F5BE0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(
        Microsoft::Diagnostics::CTraceSlot *this,
        const unsigned __int64 *a2)
{
  unsigned int v4; // eax
  bool v5; // zf
  char *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v7 = (char *)this + 8;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v4);
  v5 = *((_QWORD *)this + 13) == *a2;
  v8 = 1;
  LOBYTE(a2) = v5;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return (char)a2;
}
