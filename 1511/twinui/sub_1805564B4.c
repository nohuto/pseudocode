/*
 * XREFs of sub_1805564B4 @ 0x1805564B4
 * Callers:
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 * Callees:
 *     sub_1802528A4 @ 0x1802528A4 (sub_1802528A4.c)
 *     sub_180556520 @ 0x180556520 (sub_180556520.c)
 */

__int64 __fastcall sub_1805564B4(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  v5 = sub_180556520(a1, a2, &pvar);
  if ( v5 >= 0 )
    v5 = sub_1802528A4(&pvar, a4);
  PropVariantClear(&pvar);
  if ( v5 == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)v5;
}
