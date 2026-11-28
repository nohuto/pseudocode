/*
 * XREFs of sub_1804698D0 @ 0x1804698D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 *     sub_18046E088 @ 0x18046E088 (sub_18046E088.c)
 */

__int64 __fastcall sub_1804698D0(_QWORD *a1)
{
  int v2; // edi

  if ( a1[15] && a1[21] && a1[25] && a1[29] && a1[4] )
  {
    v2 = 0;
LABEL_8:
    sub_18046E088(a1 - 29);
    return (unsigned int)v2;
  }
  v2 = sub_18046DA64(a1 - 29);
  if ( v2 >= 0 )
    goto LABEL_8;
  return (unsigned int)v2;
}
