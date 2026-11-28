/*
 * XREFs of sub_180214F30 @ 0x180214F30
 * Callers:
 *     sub_18020EA70 @ 0x18020EA70 (sub_18020EA70.c)
 *     sub_18020EAB0 @ 0x18020EAB0 (sub_18020EAB0.c)
 *     sub_18020EB80 @ 0x18020EB80 (sub_18020EB80.c)
 *     sub_18020EBC0 @ 0x18020EBC0 (sub_18020EBC0.c)
 *     sub_18020EE80 @ 0x18020EE80 (sub_18020EE80.c)
 *     sub_18020EEC0 @ 0x18020EEC0 (sub_18020EEC0.c)
 *     sub_180214CBC @ 0x180214CBC (sub_180214CBC.c)
 *     sub_180214D34 @ 0x180214D34 (sub_180214D34.c)
 * Callees:
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 */

__int64 __fastcall sub_180214F30(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !a1 )
  {
    v1 = -2147467261;
    sub_1801FE354(0x80004003, &_ImageBase, 0x2CEDu);
  }
  return v1;
}
