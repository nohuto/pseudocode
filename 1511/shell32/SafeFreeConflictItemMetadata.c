/*
 * XREFs of SafeFreeConflictItemMetadata @ 0x1803DE574
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803D9790 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803DAA90 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     sub_180471BF8 @ 0x180471BF8 (sub_180471BF8.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x180478FB4 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall SafeFreeConflictItemMetadata(LPVOID *a1)
{
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  return memset_0(a1, 0, 0x28uLL);
}
