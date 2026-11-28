/*
 * XREFs of FlpEtCreateFilterRecordUnderLock @ 0x1C007E13C
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C007DF60 (FlpEdgeTraversalCalloutNotify.c)
 *     FlpEdgeTraversalCalloutNotifyWithType @ 0x1C0196114 (FlpEdgeTraversalCalloutNotifyWithType.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FlpEtCreateFilterRecordUnderLock(__int64 a1, unsigned __int64 a2, int a3)
{
  _QWORD *result; // rax
  _QWORD *v7; // r9
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx

  result = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x30uLL, 0x676E6C46u, LowPoolPriority);
  v7 = result;
  if ( result )
  {
    result[2] = a2;
    *((_DWORD *)result + 10) = a3;
    result[1] = result;
    *result = result;
    v8 = result + 3;
    v8[1] = v8;
    *v8 = v8;
    ++*(_DWORD *)(a1 + 8);
    v9 = (__int64 *)(a1 + 16
                        * (((unsigned __int16)a2 + HIWORD(a2) + WORD1(a2) + (unsigned __int64)WORD2(a2)) % 0x82 + 1));
    v10 = *v9;
    if ( *(__int64 **)(*v9 + 8) != v9 )
      __fastfail(3u);
    v7[1] = v9;
    *v7 = v10;
    *(_QWORD *)(v10 + 8) = v7;
    *v9 = (__int64)v7;
    return v7;
  }
  return result;
}
