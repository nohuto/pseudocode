/*
 * XREFs of NtfsAppendNameToParent @ 0x1C004141C
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00BF5F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 */

void *__fastcall NtfsAppendNameToParent(unsigned __int16 *a1, unsigned __int16 *a2, const void **a3)
{
  unsigned __int16 *v5; // rdi
  __int16 v6; // r15
  int v7; // ecx
  unsigned int v8; // esi
  PVOID PoolWithTag; // r14
  _WORD *v10; // rcx
  void *result; // rax

  v5 = a2;
  if ( a1 )
  {
    v5 = a1;
    a2[1] = 0;
  }
  v6 = *(_WORD *)(*((_QWORD *)v5 + 1) + 2 * ((unsigned __int64)*v5 >> 1) - 2);
  v7 = 2;
  if ( v6 == 92 )
    v7 = 0;
  v8 = *v5 + v7 + *(unsigned __int16 *)a3;
  if ( v8 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 1573981LL);
    ExRaiseStatus(-1073741562);
  }
  if ( a2[1] < v8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x3066744Eu);
    memmove(PoolWithTag, *((const void **)v5 + 1), *v5);
    if ( a2[1] )
      ExFreePoolWithTag(*((PVOID *)a2 + 1), 0);
    *((_QWORD *)a2 + 1) = PoolWithTag;
    a2[1] = v8;
  }
  v10 = (_WORD *)(*((_QWORD *)a2 + 1) + *v5);
  if ( v6 != 92 )
    *v10++ = 92;
  result = memmove(v10, a3[1], *(unsigned __int16 *)a3);
  *a2 = v8;
  return result;
}
