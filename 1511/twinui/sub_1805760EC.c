/*
 * XREFs of sub_1805760EC @ 0x1805760EC
 * Callers:
 *     sub_180576254 @ 0x180576254 (sub_180576254.c)
 * Callees:
 *     sub_18004DCBC @ 0x18004DCBC (sub_18004DCBC.c)
 *     sub_180556520 @ 0x180556520 (sub_180556520.c)
 */

__int64 __fastcall sub_1805760EC(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  v4 = sub_180556520(a1, a2, &pvar);
  if ( v4 >= 0 && !sub_18004DCBC(&pvar, a3) )
    v4 = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
