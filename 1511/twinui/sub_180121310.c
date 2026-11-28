/*
 * XREFs of sub_180121310 @ 0x180121310
 * Callers:
 *     sub_18009BE70 @ 0x18009BE70 (sub_18009BE70.c)
 *     sub_1800CD7D8 @ 0x1800CD7D8 (sub_1800CD7D8.c)
 *     sub_180101AE0 @ 0x180101AE0 (sub_180101AE0.c)
 *     sub_180117070 @ 0x180117070 (sub_180117070.c)
 *     sub_18011B29C @ 0x18011B29C (sub_18011B29C.c)
 *     sub_1801290A4 @ 0x1801290A4 (sub_1801290A4.c)
 *     sub_180129C58 @ 0x180129C58 (sub_180129C58.c)
 *     sub_18013EAEC @ 0x18013EAEC (sub_18013EAEC.c)
 *     sub_1801DD360 @ 0x1801DD360 (sub_1801DD360.c)
 *     sub_1801DD48C @ 0x1801DD48C (sub_1801DD48C.c)
 *     sub_1801E7678 @ 0x1801E7678 (sub_1801E7678.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180121310(__int64 a1, int *a2, _QWORD *a3)
{
  int v3; // eax

  v3 = *a2;
  if ( *a2 == -62389853 && a2[1] == 298789801 && a2[2] == -1442829918 && a2[3] == 1383283968 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( v3 == -428157847 && a2[1] == 1131521093 && a2[2] == 1551541634 && a2[3] == -1000363793 )
  {
    *a3 = a1 + 32;
    return 0LL;
  }
  else if ( v3 == 1834041537 && a2[1] == 298742838 && a2[2] == -1442827136 && a2[3] == -100048896 )
  {
    *a3 = a1 + 40;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
