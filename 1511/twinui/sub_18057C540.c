/*
 * XREFs of sub_18057C540 @ 0x18057C540
 * Callers:
 *     sub_1805675EC @ 0x1805675EC (sub_1805675EC.c)
 * Callees:
 *     sub_180129D50 @ 0x180129D50 (sub_180129D50.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_18057C298 @ 0x18057C298 (sub_18057C298.c)
 */

__int64 __fastcall sub_18057C540(PROPVARIANT *pvarSrc, __int64 *a2)
{
  int inited; // ebx
  ULONG ElementCount; // r15d
  ULONG v6; // ebp
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( sub_18057C298(a2, ElementCount) )
    {
      inited = 0;
      v6 = 0;
      do
      {
        if ( v6 >= ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v6, &ppropvar);
        if ( inited >= 0 )
        {
          if ( (unsigned int)sub_180129D50(*a2, 0x7FFFFFFF, &ppropvar) == -1 )
          {
            inited = -2147024882;
            PropVariantClear(&ppropvar);
          }
          else
          {
            inited = 0;
          }
        }
        ++v6;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    if ( sub_18057C298(a2, 5) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = sub_180129D50(*a2, 0x7FFFFFFF, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
