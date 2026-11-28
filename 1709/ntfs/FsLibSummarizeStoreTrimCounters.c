/*
 * XREFs of FsLibSummarizeStoreTrimCounters @ 0x1C013DCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibSummarizeStoreTrimCounters(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx

  v2 = *a2;
  if ( *a2 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * *(unsigned __int16 *)(a1 + 36)) = v2;
    v5 = *(unsigned __int16 *)(a1 + 34);
    ++*(_WORD *)(a1 + 36);
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v5) = a2[2];
    v6 = *(unsigned __int16 *)(a1 + 32);
    v7 = *(_QWORD *)(a1 + 16);
    ++*(_WORD *)(a1 + 34);
    *(_QWORD *)(v7 + 8 * v6) = a2[1];
    ++*(_WORD *)(a1 + 32);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * (unsigned __int16)(*(_WORD *)(a1 + 38))++) = a2[3];
  }
  return v2;
}
