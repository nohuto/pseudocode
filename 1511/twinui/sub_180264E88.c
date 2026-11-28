/*
 * XREFs of sub_180264E88 @ 0x180264E88
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_180263B90 @ 0x180263B90 (sub_180263B90.c)
 *     sub_18026E288 @ 0x18026E288 (sub_18026E288.c)
 *     sub_1802E87DC @ 0x1802E87DC (sub_1802E87DC.c)
 *     sub_180307FAC @ 0x180307FAC (sub_180307FAC.c)
 *     sub_1803083D8 @ 0x1803083D8 (sub_1803083D8.c)
 *     sub_180338934 @ 0x180338934 (sub_180338934.c)
 *     sub_180339270 @ 0x180339270 (sub_180339270.c)
 *     sub_180339310 @ 0x180339310 (sub_180339310.c)
 *     sub_180339350 @ 0x180339350 (sub_180339350.c)
 *     sub_1803A2290 @ 0x1803A2290 (sub_1803A2290.c)
 *     sub_1803A2710 @ 0x1803A2710 (sub_1803A2710.c)
 *     sub_18046BE00 @ 0x18046BE00 (sub_18046BE00.c)
 *     sub_18046F064 @ 0x18046F064 (sub_18046F064.c)
 *     sub_1804744BC @ 0x1804744BC (sub_1804744BC.c)
 *     sub_1804B6838 @ 0x1804B6838 (sub_1804B6838.c)
 *     sub_1804C2E20 @ 0x1804C2E20 (sub_1804C2E20.c)
 *     sub_1804C5E48 @ 0x1804C5E48 (sub_1804C5E48.c)
 *     sub_1804D2EF4 @ 0x1804D2EF4 (sub_1804D2EF4.c)
 *     sub_1804D368C @ 0x1804D368C (sub_1804D368C.c)
 *     sub_180563E0C @ 0x180563E0C (sub_180563E0C.c)
 *     sub_1805CF380 @ 0x1805CF380 (sub_1805CF380.c)
 *     sub_1805CFB74 @ 0x1805CFB74 (sub_1805CFB74.c)
 *     sub_1805D1ACC @ 0x1805D1ACC (sub_1805D1ACC.c)
 *     sub_1805D1DC4 @ 0x1805D1DC4 (sub_1805D1DC4.c)
 *     sub_1805D20DC @ 0x1805D20DC (sub_1805D20DC.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1801EFEA0 @ 0x1801EFEA0 (sub_1801EFEA0.c)
 *     sub_180264D50 @ 0x180264D50 (sub_180264D50.c)
 */

__int64 __fastcall sub_180264E88(void **a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v6; // esi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax

  v3 = a3;
  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    if ( a3 == -1LL )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( *(_WORD *)(a2 + 2 * v3) );
      v7 = v3;
    }
    else
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)(a2 + 2 * v8) );
      if ( a3 >= v8 )
      {
        do
          ++v7;
        while ( *(_WORD *)(a2 + 2 * v7) );
      }
      else
      {
        v7 = a3;
      }
    }
    v6 = sub_180264D50(a1, v3);
    if ( v6 >= 0 )
    {
      sub_1801EFEA0(*a1, v3 + 1, a2, v7);
      a1[1] = (void *)v7;
    }
  }
  else
  {
    sub_180049F70((__int64)a1);
  }
  return (unsigned int)v6;
}
