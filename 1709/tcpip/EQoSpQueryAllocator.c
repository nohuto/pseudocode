/*
 * XREFs of EQoSpQueryAllocator @ 0x1C015E6D8
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C015E808 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C015ED74 (EQoSpReturnUrlPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpQueryAllocator(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  unsigned int v5; // eax
  __int64 result; // rax

  v4 = ~(a3 - 1) & (a3 + *(_DWORD *)(a1 + 12) - 1);
  v5 = *(_DWORD *)(a1 + 8);
  if ( v5 < v4 || v5 - v4 < a2 )
  {
    result = 0LL;
    *a4 = 0LL;
  }
  else
  {
    result = v4 + *(_QWORD *)a1;
    *a4 = v4;
  }
  *(_DWORD *)(a1 + 12) = v4 + a2;
  return result;
}
