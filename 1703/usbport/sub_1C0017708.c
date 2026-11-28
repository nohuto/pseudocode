/*
 * XREFs of sub_1C0017708 @ 0x1C0017708
 * Callers:
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C001F760 @ 0x1C001F760 (sub_1C001F760.c)
 * Callees:
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0017708(__int64 a1, __int64 a2, int a3)
{
  PVOID PoolWithTag; // rax
  __int64 v7; // rbx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
  v7 = (__int64)PoolWithTag;
  if ( PoolWithTag )
    sub_1C0023700(PoolWithTag, 0LL, 56LL);
  else
    v7 = *(_QWORD *)(a1 + 64) + 552LL;
  if ( !v7 )
    return 0LL;
  if ( !a2 )
    LODWORD(a2) = v7;
  sub_1C00177A0(a1, v7, a2, a3, 1);
  return v7;
}
