/*
 * XREFs of NtfsAppendNameToParent @ 0x1C00459B8
 * Callers:
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C011D334 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

void *__fastcall NtfsAppendNameToParent(unsigned __int16 *a1, unsigned __int16 *a2, const void **a3)
{
  unsigned __int16 *v5; // rsi
  __int16 v6; // r15
  unsigned int v7; // edi
  PVOID PoolWithTag; // r14
  _WORD *v9; // rcx
  void *result; // rax

  v5 = a2;
  if ( a1 )
  {
    v5 = a1;
    a2[1] = 0;
  }
  v6 = *(_WORD *)(*((_QWORD *)v5 + 1) + 2 * ((unsigned __int64)*v5 >> 1) - 2);
  v7 = *v5 + *(unsigned __int16 *)a3 + (v6 != 92 ? 2 : 0);
  if ( v7 > 0xFFFE )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 1573981LL);
    ExRaiseStatus(-1073741562);
  }
  if ( a2[1] < v7 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x3066744Eu);
    memmove(PoolWithTag, *((const void **)v5 + 1), *v5);
    if ( a2[1] )
      ExFreePoolWithTag(*((PVOID *)a2 + 1), 0);
    *((_QWORD *)a2 + 1) = PoolWithTag;
    a2[1] = v7;
  }
  v9 = (_WORD *)(*((_QWORD *)a2 + 1) + *v5);
  if ( v6 != 92 )
    *v9++ = 92;
  result = memmove(v9, a3[1], *(unsigned __int16 *)a3);
  *a2 = v7;
  return result;
}
