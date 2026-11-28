/*
 * XREFs of inflateReset @ 0x18014D7B8
 * Callers:
 *     inflateInit2_ @ 0x18014D6E4 (inflateInit2_.c)
 * Callees:
 *     inflate_blocks_reset @ 0x18014FEE8 (inflate_blocks_reset.c)
 */

__int64 __fastcall inflateReset(__int64 a1)
{
  _DWORD *v1; // r8

  if ( !a1 )
    return 4294967294LL;
  v1 = *(_DWORD **)(a1 + 40);
  if ( !v1 )
    return 4294967294LL;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *v1 = v1[3] != 0 ? 7 : 0;
  inflate_blocks_reset(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL), a1, 0LL);
  return 0LL;
}
