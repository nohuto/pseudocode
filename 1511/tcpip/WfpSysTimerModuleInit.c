/*
 * XREFs of WfpSysTimerModuleInit @ 0x1C0093E28
 * Callers:
 *     WfpInitializeTimerManager @ 0x1C0093DBC (WfpInitializeTimerManager.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpSysTimerModuleInit(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  memset((void *)a2, 0, 0xC0uLL);
  ExInitializeNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)a2, 0LL, 0LL, 0x200u, 0x10uLL, 0x69546657u, 0);
  *(_QWORD *)(a2 + 144) = a1;
  result = 0LL;
  *(_QWORD *)(a2 + 128) = 0LL;
  *(_DWORD *)(a2 + 136) = 0;
  return result;
}
