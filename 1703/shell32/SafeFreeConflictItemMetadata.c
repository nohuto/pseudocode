/*
 * XREFs of SafeFreeConflictItemMetadata @ 0x180373588
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x18036F4E0 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x180370880 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     _lambda_f1683427075adefef509ffef4b7d33cc_::operator() @ 0x1803E19DC (_lambda_f1683427075adefef509ffef4b7d33cc_--operator().c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1803E88E0 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall SafeFreeConflictItemMetadata(LPVOID *a1)
{
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  return memset_0(a1, 0, 0x28uLL);
}
