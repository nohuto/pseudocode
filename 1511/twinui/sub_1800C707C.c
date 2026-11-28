/*
 * XREFs of sub_1800C707C @ 0x1800C707C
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
 *     sub_18003D890 @ 0x18003D890 (sub_18003D890.c)
 *     sub_1800C6F44 @ 0x1800C6F44 (sub_1800C6F44.c)
 *     sub_1800C6FD8 @ 0x1800C6FD8 (sub_1800C6FD8.c)
 *     sub_1801E0FA8 @ 0x1801E0FA8 (sub_1801E0FA8.c)
 */

void __fastcall sub_1800C707C(__int64 a1)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 312);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_2;
  sub_1800C6FD8(a1, &SRWLock);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    sub_18003D890(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = *(_DWORD **)(a1 + 48);
    if ( *v4 == 1 )
    {
      v5 = 2147942974LL;
      if ( (int)v4[23] < 0 )
        v5 = (unsigned int)v4[23];
      sub_1801E0FA8(v4, v5, &SRWLock);
      sub_1800C6F44(a1);
    }
  }
}
