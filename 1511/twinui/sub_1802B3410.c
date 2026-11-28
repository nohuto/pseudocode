/*
 * XREFs of sub_1802B3410 @ 0x1802B3410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1802B2198 @ 0x1802B2198 (sub_1802B2198.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 */

__int64 __fastcall sub_1802B3410(__int64 a1)
{
  __int64 v2; // rsi
  LPVOID v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx

  if ( !*(_BYTE *)(a1 + 419) )
  {
    v2 = *(_QWORD *)(a1 + 1560);
    v3 = sub_1802B2A84();
    if ( sub_1800C8618((__int64)v3) )
    {
      v4 = *(_QWORD *)(a1 + 272);
      sub_1802B2A84();
      sub_1802B2198(v5, v4, v2 + 8);
    }
    sub_1802B79A0(a1, 6LL, 2LL, 0LL);
    *(_BYTE *)(a1 + 416) = 1;
  }
  return 0LL;
}
