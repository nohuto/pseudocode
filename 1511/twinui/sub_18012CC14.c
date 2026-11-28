/*
 * XREFs of sub_18012CC14 @ 0x18012CC14
 * Callers:
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_18005600C @ 0x18005600C (sub_18005600C.c)
 *     sub_180058F9C @ 0x180058F9C (sub_180058F9C.c)
 *     sub_1800590FC @ 0x1800590FC (sub_1800590FC.c)
 *     sub_18012C854 @ 0x18012C854 (sub_18012C854.c)
 *     sub_1801E3A18 @ 0x1801E3A18 (sub_1801E3A18.c)
 *     sub_18040FE34 @ 0x18040FE34 (sub_18040FE34.c)
 *     sub_1804523C8 @ 0x1804523C8 (sub_1804523C8.c)
 *     sub_1804523F0 @ 0x1804523F0 (sub_1804523F0.c)
 *     sub_180457400 @ 0x180457400 (sub_180457400.c)
 *     sub_18046102C @ 0x18046102C (sub_18046102C.c)
 *     sub_180467F74 @ 0x180467F74 (sub_180467F74.c)
 *     sub_1804AB130 @ 0x1804AB130 (sub_1804AB130.c)
 *     sub_1804B9A44 @ 0x1804B9A44 (sub_1804B9A44.c)
 *     sub_1804BB660 @ 0x1804BB660 (sub_1804BB660.c)
 *     sub_1805CDA24 @ 0x1805CDA24 (sub_1805CDA24.c)
 *     sub_1805CDB60 @ 0x1805CDB60 (sub_1805CDB60.c)
 *     sub_1805D33C0 @ 0x1805D33C0 (sub_1805D33C0.c)
 *     sub_1805D67BC @ 0x1805D67BC (sub_1805D67BC.c)
 * Callees:
 *     sub_18012CCB8 @ 0x18012CCB8 (sub_18012CCB8.c)
 */

__int64 __fastcall sub_18012CC14(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18012CCB8(v1);
  }
  return result;
}
