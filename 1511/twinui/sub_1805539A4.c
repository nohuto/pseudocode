/*
 * XREFs of sub_1805539A4 @ 0x1805539A4
 * Callers:
 *     sub_1803CE524 @ 0x1803CE524 (sub_1803CE524.c)
 *     sub_1803D13A4 @ 0x1803D13A4 (sub_1803D13A4.c)
 *     sub_1804A9F00 @ 0x1804A9F00 (sub_1804A9F00.c)
 * Callees:
 *     <none>
 */

bool sub_1805539A4()
{
  char v0; // al
  char v1; // cl
  int v3; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+48h] [rbp+10h] BYREF

  v0 = WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v3, 4, &v4);
  v1 = 0;
  if ( v0 )
    return v3 == 7;
  return v1;
}
