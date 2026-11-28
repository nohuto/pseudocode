/*
 * XREFs of sub_1801F3590 @ 0x1801F3590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180591A9C @ 0x180591A9C (sub_180591A9C.c)
 */

ULONG sub_1801F3590()
{
  ULONG result; // eax

  if ( (byte_180761200 & 1) != 0 )
    sub_1800E4BC4(qword_18075FC10, &stru_18065A8F0);
  result = sub_180591A9C();
  if ( (byte_180761200 & 1) != 0 )
    return sub_1800E4BC4(qword_18075FC10, &stru_18065A3A0);
  return result;
}
