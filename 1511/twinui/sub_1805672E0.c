/*
 * XREFs of sub_1805672E0 @ 0x1805672E0
 * Callers:
 *     <none>
 * Callees:
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_18057C30C @ 0x18057C30C (sub_18057C30C.c)
 */

__int64 __fastcall sub_1805672E0(__int64 a1, PROPVARIANT *a2)
{
  int v4; // ebp

  a2->vt = 0;
  if ( *(_BYTE *)(a1 + 64) )
  {
    v4 = sub_18057C30C(a1 + 56);
    if ( v4 >= 0 )
    {
      PropVariantClear((PROPVARIANT *)(a1 + 32));
      if ( PropVariantCopy((PROPVARIANT *)(a1 + 32), a2) >= 0 )
        *(_BYTE *)(a1 + 64) = 0;
    }
  }
  else
  {
    return (unsigned int)PropVariantCopy(a2, (const PROPVARIANT *)(a1 + 32));
  }
  return (unsigned int)v4;
}
