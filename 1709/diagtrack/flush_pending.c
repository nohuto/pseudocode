/*
 * XREFs of flush_pending @ 0x18014CF8C
 * Callers:
 *     deflate @ 0x18014BD60 (deflate.c)
 *     deflate_fast @ 0x18014C3F0 (deflate_fast.c)
 *     deflate_slow @ 0x18014C7A0 (deflate_slow.c)
 *     deflate_stored @ 0x18014CC40 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 */

__int64 __fastcall flush_pending(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rcx

  result = *(unsigned int *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_DWORD *)(v3 + 40);
  if ( v4 > (unsigned int)result )
    v4 = *(_DWORD *)(a1 + 24);
  if ( v4 )
  {
    memcpy_0(*(void **)(a1 + 16), *(const void **)(v3 + 32), v4);
    v5 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 16) += v4;
    *(_QWORD *)(v5 + 32) += v4;
    *(_DWORD *)(a1 + 28) += v4;
    *(_DWORD *)(a1 + 24) -= v4;
    result = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(result + 40) -= v4;
    v6 = *(_QWORD *)(a1 + 40);
    if ( !*(_DWORD *)(v6 + 40) )
    {
      result = *(_QWORD *)(v6 + 16);
      *(_QWORD *)(v6 + 32) = result;
    }
  }
  return result;
}
