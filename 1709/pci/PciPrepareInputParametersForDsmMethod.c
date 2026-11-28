/*
 * XREFs of PciPrepareInputParametersForDsmMethod @ 0x1C00543DC
 * Callers:
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003C4A0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003C6E0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C003F7E4 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003F8DC (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046D20 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 * Callees:
 *     memset @ 0x1C000C7C0 (memset.c)
 */

__int64 __fastcall PciPrepareInputParametersForDsmMethod(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  memset(a1, 0, 0x40uLL);
  a1[2] = 64;
  *a1 = 1130980673;
  a1[1] = 1297302623;
  a1[3] = 4;
  a1[4] = 1048578;
  memcpy_s(a1 + 5, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  LOWORD(result) = *((_WORD *)a1 + 9);
  if ( (unsigned __int16)result >= 4u )
    result = (unsigned __int16)result;
  else
    result = 4LL;
  *(_DWORD *)((char *)a1 + result + 20) = 0x40000;
  *(_DWORD *)((char *)a1 + result + 24) = a4;
  *(_DWORD *)((char *)a1 + result + 32) = a3;
  *(_DWORD *)((char *)a1 + result + 28) = 0x40000;
  *(_QWORD *)((char *)a1 + result + 36) = 262147LL;
  return result;
}
