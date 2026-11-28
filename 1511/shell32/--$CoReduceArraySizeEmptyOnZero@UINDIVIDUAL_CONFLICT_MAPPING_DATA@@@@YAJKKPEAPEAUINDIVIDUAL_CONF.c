/*
 * XREFs of ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803D81EC
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803D9790 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800BB6C4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(
        unsigned int a1,
        unsigned int a2,
        void **a3)
{
  void *v5; // rcx
  void *v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int128 v8; // rax
  unsigned __int64 v9; // kr00_8

  if ( a1 < a2 )
    return 2147942487LL;
  if ( a2 )
  {
    v6 = *a3;
    v7 = a2;
    v9 = a2;
    v8 = a2 * (unsigned __int128)8uLL;
    *a3 = 0LL;
    if ( !is_mul_ok(v9, 8uLL) )
      return 2147942934LL;
    return CTCoAllocPolicy::Realloc((void *)v7, *((__int64 *)&v8 + 1), v6, v8, a3);
  }
  else
  {
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    if ( !is_mul_ok(0LL, 8uLL) )
      return 2147942934LL;
    return CTCoAllocPolicy::Alloc(v5, 1, 0LL, a3);
  }
}
