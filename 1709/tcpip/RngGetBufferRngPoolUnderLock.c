/*
 * XREFs of RngGetBufferRngPoolUnderLock @ 0x1C00BB6EC
 * Callers:
 *     RngGetBufferRngPool @ 0x1C00BB694 (RngGetBufferRngPool.c)
 *     IppPathRandomizeIdentifiers @ 0x1C00BBA94 (IppPathRandomizeIdentifiers.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

void *__fastcall RngGetBufferRngPoolUnderLock(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v5; // ebp
  __int64 v6; // rdx
  unsigned int v7; // edi
  void *result; // rax
  unsigned int v9; // ecx

  v5 = 4;
  do
  {
    v6 = *(unsigned int *)(a1 + 8);
    v7 = *(_DWORD *)(a1 + 12) - v6;
    if ( v5 < v7 )
      v7 = v5;
    result = memmove(a3, (const void *)(*(_QWORD *)a1 + v6), v7);
    v9 = *(_DWORD *)(a1 + 12);
    v5 -= v7;
    *(_DWORD *)(a1 + 8) += v7;
    a3 += v7;
    if ( *(_DWORD *)(a1 + 8) == v9 )
    {
      result = (void *)SystemPrng(*(_QWORD *)a1, v9);
      *(_DWORD *)(a1 + 8) = 0;
    }
  }
  while ( v5 );
  return result;
}
