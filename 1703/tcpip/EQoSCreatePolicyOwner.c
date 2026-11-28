/*
 * XREFs of EQoSCreatePolicyOwner @ 0x1C00A10E4
 * Callers:
 *     UQoSAttachClient @ 0x1C0155660 (UQoSAttachClient.c)
 *     EQoSInitializePolicyGlobals @ 0x1C0232F7C (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall EQoSCreatePolicyOwner(__int128 *a1, const void **a2, int a3, __int64 *a4)
{
  SIZE_T v6; // rdx
  unsigned int v9; // esi
  PVOID PoolWithTag; // rax
  __int64 v11; // rbx
  __int128 v12; // xmm0
  __int64 *v13; // rax
  __int64 result; // rax

  v6 = 56LL;
  if ( a2 && *(_WORD *)a2 )
    v6 = (unsigned int)*(unsigned __int16 *)a2 + 56;
  v9 = v6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x774F5145u);
  v11 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v9);
  *(_DWORD *)(v11 + 16) = 1;
  v12 = *a1;
  *(_DWORD *)(v11 + 36) = a3;
  *(_OWORD *)(v11 + 20) = v12;
  if ( a2 && *(_WORD *)a2 )
  {
    *(_WORD *)(v11 + 40) = *(_WORD *)a2;
    *(_WORD *)(v11 + 42) = *(_WORD *)a2;
    *(_QWORD *)(v11 + 48) = v11 + 56;
    memmove((void *)(v11 + 56), a2[1], *(unsigned __int16 *)a2);
  }
  v13 = (__int64 *)qword_1C01E1508;
  if ( *(__int64 **)qword_1C01E1508 != &EQoSpPolicyOwnerCacheList )
    __fastfail(3u);
  *(_QWORD *)(v11 + 8) = qword_1C01E1508;
  *(_QWORD *)v11 = &EQoSpPolicyOwnerCacheList;
  *v13 = v11;
  result = 0LL;
  qword_1C01E1508 = v11;
  *a4 = v11;
  return result;
}
