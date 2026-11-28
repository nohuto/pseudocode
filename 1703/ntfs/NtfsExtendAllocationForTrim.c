/*
 * XREFs of NtfsExtendAllocationForTrim @ 0x1C019B580
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsPreAllocateClusters @ 0x1C00D9590 (NtfsPreAllocateClusters.c)
 */

__int64 __fastcall NtfsExtendAllocationForTrim(__int64 a1, __int64 a2, unsigned __int64 *a3, __int64 *a4)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  int v11; // ecx
  unsigned __int64 v12; // r8
  __int64 result; // rax
  signed __int64 v14; // rbx
  __int64 v15; // rbx

  v5 = *a3;
  v6 = *a4;
  v7 = *a3 & (unsigned int)-*(_DWORD *)(a2 + 312);
  if ( *a3 != v7 && (int)NtfsPreAllocateClusters(a1, (_QWORD *)a2, v7, v5 - v7, 0LL, 0, 0LL, 0LL) >= 0 )
  {
    v5 = v7;
    v6 += *a3 - v7;
  }
  v11 = *(_DWORD *)(a2 + 312);
  v12 = *a4 + *a3;
  result = (unsigned int)-v11;
  v14 = result & (v12 + (unsigned int)(v11 - 1));
  if ( v14 < *(_QWORD *)(a2 + 5472) && v14 < *(_QWORD *)(a2 + 288) && v14 != v12 )
  {
    v15 = v14 - v12;
    result = NtfsPreAllocateClusters(a1, (_QWORD *)a2, v12, v15, 0LL, 0, 0LL, 0LL);
    if ( (int)result >= 0 )
      v6 += v15;
  }
  *a3 = v5;
  *a4 = v6;
  return result;
}
