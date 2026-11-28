/*
 * XREFs of NtfsAppendNameToParent @ 0x1C003EF0C
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C0092A60 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void *__fastcall NtfsAppendNameToParent(unsigned __int16 *a1, unsigned __int16 *a2, const void **a3)
{
  int v5; // edx
  char v6; // r14
  unsigned __int16 *v7; // rdi
  unsigned int v8; // esi
  PVOID PoolWithTag; // r15
  _WORD *v10; // rcx
  void *result; // rax

  v5 = 2;
  v6 = 1;
  v7 = a2;
  if ( a1 )
  {
    v7 = a1;
    a2[1] = 0;
  }
  if ( *(_WORD *)(*((_QWORD *)v7 + 1) + 2 * ((unsigned __int64)*v7 >> 1) - 2) == 92 )
  {
    v6 = 0;
    v5 = 0;
  }
  v8 = *v7 + v5 + *(unsigned __int16 *)a3;
  if ( v8 > 0xFFFE )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741562, 1573981);
    ExRaiseStatus(-1073741562);
  }
  if ( a2[1] < v8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x3066744Eu);
    memmove(PoolWithTag, *((const void **)v7 + 1), *v7);
    if ( a2[1] )
      ExFreePoolWithTag(*((PVOID *)a2 + 1), 0);
    *((_QWORD *)a2 + 1) = PoolWithTag;
    a2[1] = v8;
  }
  v10 = (_WORD *)(*((_QWORD *)a2 + 1) + *v7);
  if ( v6 )
    *v10++ = 92;
  result = memmove(v10, a3[1], *(unsigned __int16 *)a3);
  *a2 = v8;
  return result;
}
