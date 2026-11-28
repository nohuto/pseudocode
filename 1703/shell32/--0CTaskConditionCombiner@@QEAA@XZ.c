/*
 * XREFs of ??0CTaskConditionCombiner@@QEAA@XZ @ 0x1802789A4
 * Callers:
 *     CTaskConditionCombiner_CreateInstance @ 0x18028E5D0 (CTaskConditionCombiner_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = g_pfn_DPA_Create(3);
  return this;
}
