/*
 * XREFs of sub_180019BD4 @ 0x180019BD4
 * Callers:
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_1804E8820 @ 0x1804E8820 (sub_1804E8820.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

void __fastcall sub_180019BD4(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  char *v3; // rdi
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_1805F12E0;
  sub_1800A35D0(a1);
  v2 = *(volatile signed __int32 **)(a1 + 312);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *(char **)(a1 + 312);
      if ( v3 )
      {
        sub_1801E105C(v3 + 8);
        operator delete(v3);
      }
    }
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  sub_1800A3DF8(a1 + 144);
  if ( *(_BYTE *)(a1 + 128) )
  {
    free(*(void **)(a1 + 120));
    *(_BYTE *)(a1 + 128) = 0;
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v4 = *(_QWORD *)(a1 + 96);
    *(_DWORD *)(a1 + 56) = 2;
    sub_1801E5830(v4, a1 + 64);
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(a1 + 8);
}
