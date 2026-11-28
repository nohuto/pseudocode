/*
 * XREFs of sub_18003D9F0 @ 0x18003D9F0
 * Callers:
 *     sub_18003D890 @ 0x18003D890 (sub_18003D890.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     sub_18017343E @ 0x18017343E (sub_18017343E.c)
 *     sub_180173461 @ 0x180173461 (sub_180173461.c)
 * Callees:
 *     sub_180137800 @ 0x180137800 (sub_180137800.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_180295B38 @ 0x180295B38 (sub_180295B38.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18003D9F0(__int64 a1)
{
  sub_180137800(a1 + 232);
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    sub_180295B38(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
