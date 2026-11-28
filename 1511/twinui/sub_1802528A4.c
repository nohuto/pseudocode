/*
 * XREFs of sub_1802528A4 @ 0x1802528A4
 * Callers:
 *     sub_180252404 @ 0x180252404 (sub_180252404.c)
 *     sub_1805564B4 @ 0x1805564B4 (sub_1805564B4.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802528A4(const PROPVARIANT *a1, _BYTE *a2)
{
  HRESULT result; // eax
  BOOL pfRet; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  pfRet = 0;
  if ( !a1->vt )
    return -2147023728;
  result = PropVariantToBoolean(a1, &pfRet);
  if ( result >= 0 )
    *a2 = pfRet;
  return result;
}
