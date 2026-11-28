/*
 * XREFs of sub_1800C72E8 @ 0x1800C72E8
 * Callers:
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 *     sub_18003CA78 @ 0x18003CA78 (sub_18003CA78.c)
 *     sub_18003D4C8 @ 0x18003D4C8 (sub_18003D4C8.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800C7558 @ 0x1800C7558 (sub_1800C7558.c)
 *     sub_1800C7ADC @ 0x1800C7ADC (sub_1800C7ADC.c)
 *     sub_1800C7DC4 @ 0x1800C7DC4 (sub_1800C7DC4.c)
 *     sub_1800C80C8 @ 0x1800C80C8 (sub_1800C80C8.c)
 *     sub_1800D8BB0 @ 0x1800D8BB0 (sub_1800D8BB0.c)
 *     sub_1801094C0 @ 0x1801094C0 (sub_1801094C0.c)
 *     sub_180147B58 @ 0x180147B58 (sub_180147B58.c)
 *     sub_1801E0D64 @ 0x1801E0D64 (sub_1801E0D64.c)
 *     sub_180295DF8 @ 0x180295DF8 (sub_180295DF8.c)
 *     sub_180295E24 @ 0x180295E24 (sub_180295E24.c)
 *     sub_1802A1730 @ 0x1802A1730 (sub_1802A1730.c)
 *     sub_1802A175C @ 0x1802A175C (sub_1802A175C.c)
 *     sub_1802A1788 @ 0x1802A1788 (sub_1802A1788.c)
 *     sub_1803EFEB0 @ 0x1803EFEB0 (sub_1803EFEB0.c)
 *     sub_1803FAB9C @ 0x1803FAB9C (sub_1803FAB9C.c)
 *     sub_1804F3EC8 @ 0x1804F3EC8 (sub_1804F3EC8.c)
 *     sub_18058DEC4 @ 0x18058DEC4 (sub_18058DEC4.c)
 *     sub_18058DEF0 @ 0x18058DEF0 (sub_18058DEF0.c)
 *     sub_18058DF1C @ 0x18058DF1C (sub_18058DF1C.c)
 * Callees:
 *     sub_18003D9F0 @ 0x18003D9F0 (sub_18003D9F0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_180295B38 @ 0x180295B38 (sub_180295B38.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_1800C72E8(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  _DWORD *v3; // rbx
  volatile signed __int32 *v4; // rcx
  void *v5; // rbx

  v2 = *(volatile signed __int32 **)(a1 + 312);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v5 = *(void **)(a1 + 312);
      if ( v5 )
      {
        sub_18003D9F0((__int64)v5 + 8);
        operator delete(v5);
      }
    }
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  v3 = (_DWORD *)(a1 + 56);
  v4 = *(volatile signed __int32 **)(a1 + 288);
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
      free(*(void **)(a1 + 288));
    *(_QWORD *)(a1 + 288) = 0LL;
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 128) )
  {
    free(*(void **)(a1 + 120));
    *(_BYTE *)(a1 + 128) = 0;
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( *v3 == 1 )
  {
    *v3 = 2;
    sub_180295B38(*(_QWORD *)(a1 + 96), a1 + 64);
  }
  *v3 = 3;
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
}
