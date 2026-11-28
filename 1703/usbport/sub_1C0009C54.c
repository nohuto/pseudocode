/*
 * XREFs of sub_1C0009C54 @ 0x1C0009C54
 * Callers:
 *     sub_1C0009220 @ 0x1C0009220 (sub_1C0009220.c)
 * Callees:
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

_QWORD *__fastcall sub_1C0009C54(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned __int16 v3; // bx
  _QWORD *v5; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rdi

  v3 = a3[1];
  if ( v3 < 9u )
    return 0LL;
  v5 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v3 + 32, 0x70627375u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, (unsigned int)v3 + 32);
    v7[3] = v7 + 2;
    v7[2] = v7 + 2;
    v5 = v7;
    v7[1] = v7 + 4;
    memmove(v7 + 4, a3, v3);
    *(_WORD *)(v7[1] + 2LL) = v3;
    *(_DWORD *)v7 = 1214735939;
  }
  return v5;
}
