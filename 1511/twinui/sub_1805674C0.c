/*
 * XREFs of sub_1805674C0 @ 0x1805674C0
 * Callers:
 *     sub_180567190 @ 0x180567190 (sub_180567190.c)
 * Callees:
 *     sub_180129D50 @ 0x180129D50 (sub_180129D50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1805673E0 @ 0x1805673E0 (sub_1805673E0.c)
 */

__int64 __fastcall sub_1805674C0(__int64 a1, int a2, const PROPVARIANT *a3)
{
  int v6; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-48h] BYREF

  v6 = 1;
  if ( a3->vt )
  {
    v6 = sub_1805673E0(a1, a3, 0LL);
    if ( v6 == 1 )
    {
      v6 = PropVariantCopy(&pvarDest, a3);
      if ( v6 >= 0 )
      {
        if ( (unsigned int)sub_180129D50(*(_QWORD *)(a1 + 56), a2, &pvarDest) == -1 )
        {
          v6 = -2147024882;
        }
        else
        {
          v6 = 0;
          *(_BYTE *)(a1 + 64) = 1;
          pvarDest.vt = 0;
        }
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)v6;
}
