/*
 * XREFs of sub_1801FE320 @ 0x1801FE320
 * Callers:
 *     sub_18015BD20 @ 0x18015BD20 (sub_18015BD20.c)
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 *     sub_1801FDE90 @ 0x1801FDE90 (sub_1801FDE90.c)
 * Callees:
 *     sub_1802004FC @ 0x1802004FC (sub_1802004FC.c)
 */

__int64 __fastcall sub_1801FE320(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 88) == 1 )
    return sub_180200454(a1 - 80);
  if ( *(_DWORD *)(a1 + 88) == 2 )
    return sub_1802004FC(a1 - 80);
  return result;
}
