/*
 * XREFs of RngGetBufferRngPoolUnderLock @ 0x1C00C0CC8
 * Callers:
 *     RngGetBufferRngPool @ 0x1C00C0C70 (RngGetBufferRngPool.c)
 *     IppPathRandomizeIdentifiers @ 0x1C00C0E24 (IppPathRandomizeIdentifiers.c)
 * Callees:
 *     memmove @ 0x1C00C1300 (memmove.c)
 */

void *__fastcall RngGetBufferRngPoolUnderLock(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v5; // ebp
  unsigned int v6; // edi
  void *result; // rax
  unsigned int v8; // ecx

  v5 = 4;
  do
  {
    v6 = *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8);
    if ( v5 < v6 )
      v6 = v5;
    result = memmove(a3, (const void *)(*(_QWORD *)a1 + *(unsigned int *)(a1 + 8)), v6);
    v8 = *(_DWORD *)(a1 + 12);
    v5 -= v6;
    *(_DWORD *)(a1 + 8) += v6;
    a3 += v6;
    if ( *(_DWORD *)(a1 + 8) == v8 )
    {
      result = (void *)SystemPrng(*(_QWORD *)a1, v8);
      *(_DWORD *)(a1 + 8) = 0;
    }
  }
  while ( v5 );
  return result;
}
