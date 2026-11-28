/*
 * XREFs of sub_1C0006EF0 @ 0x1C0006EF0
 * Callers:
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0006EF0(__int64 a1)
{
  __int64 *v1; // rdi
  PVOID PoolWithTag; // rax
  __int64 v4; // rsi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 != -16 )
  {
    *v1 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x8000uLL, 0x70627375u);
    v4 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, 0x8000LL);
      *v1 = v4;
    }
  }
  result = *v1;
  if ( *v1 )
  {
    *(_DWORD *)a1 = 0;
    result += 32736LL;
    *(_DWORD *)(a1 + 4) = 0x8000;
    *(_QWORD *)(a1 + 24) = result;
    *(_DWORD *)(a1 + 8) = 1023;
  }
  return result;
}
