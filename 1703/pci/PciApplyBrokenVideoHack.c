/*
 * XREFs of PciApplyBrokenVideoHack @ 0x1C004EB28
 * Callers:
 *     PciApplyInitialHacks @ 0x1C00311FC (PciApplyInitialHacks.c)
 * Callees:
 *     ArbBuildAssignmentOrdering @ 0x1C0035860 (ArbBuildAssignmentOrdering.c)
 *     ArbFreeOrderingList @ 0x1C0054220 (ArbFreeOrderingList.c)
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 600);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1, v3, (const WCHAR *)L"BrokenVideo");
  _InterlockedOr((volatile signed __int32 *)(a1 + 616), 8u);
  return result;
}
