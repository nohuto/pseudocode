/*
 * XREFs of EvaluateFeature @ 0x1C0007E6C
 * Callers:
 *     EvaluateCurrentState @ 0x1C0007E48 (EvaluateCurrentState.c)
 *     rbc_InitializeFeatureStaging @ 0x1C0009070 (rbc_InitializeFeatureStaging.c)
 * Callees:
 *     ?EvaluateCurrentStateFromRegistry@@YAHIHW4reg_FeatureStage@@EPEAE@Z @ 0x1C000C9F4 (-EvaluateCurrentStateFromRegistry@@YAHIHW4reg_FeatureStage@@EPEAE@Z.c)
 */

__int64 __fastcall EvaluateFeature(unsigned int **a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 result; // rax
  unsigned __int8 v3; // [rsp+40h] [rbp+8h]

  v1 = (volatile signed __int32 *)a1[3];
  result = **a1;
  if ( !(_DWORD)result && *v1 == 0x80000000 )
  {
    v3 = *((_BYTE *)a1 + 32);
    _InterlockedCompareExchange(
      (volatile signed __int32 *)*a1,
      ((unsigned int)EvaluateCurrentStateFromRegistry(
                       *((unsigned int *)a1 + 2),
                       *((unsigned int *)a1 + 4),
                       *((unsigned int *)a1 + 3)) != 0)
    + 1,
      0);
    return (unsigned int)_InterlockedCompareExchange(v1, v3, 0x80000000);
  }
  return result;
}
