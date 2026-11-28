/*
 * XREFs of FlpEtCreateFilterRecordUnderLock @ 0x1C0083688
 * Callers:
 *     FlpEdgeTraversalCalloutNotifyWithType @ 0x1C008355C (FlpEdgeTraversalCalloutNotifyWithType.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FlpEtCreateFilterRecordUnderLock(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 *result; // rax
  __int64 *v7; // r9
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx

  result = (__int64 *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x30uLL, 0x676E6C46u, LowPoolPriority);
  v7 = result;
  if ( result )
  {
    result[2] = a2;
    *((_DWORD *)result + 10) = a3;
    result[1] = (__int64)result;
    *result = (__int64)result;
    v8 = result + 3;
    v8[1] = v8;
    *v8 = v8;
    ++*(_DWORD *)(a1 + 8);
    v9 = (__int64 *)(a1 + 16
                        * (((unsigned __int16)a2 + HIWORD(a2) + WORD1(a2) + (unsigned __int64)WORD2(a2)) % 0x82 + 1));
    v10 = *v9;
    *v7 = *v9;
    v7[1] = (__int64)v9;
    if ( *(__int64 **)(v10 + 8) != v9 )
      __fastfail(3u);
    *(_QWORD *)(v10 + 8) = v7;
    *v9 = (__int64)v7;
    return v7;
  }
  return result;
}
