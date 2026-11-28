/*
 * XREFs of sub_1802BB618 @ 0x1802BB618
 * Callers:
 *     sub_1802BB440 @ 0x1802BB440 (sub_1802BB440.c)
 *     sub_180516C50 @ 0x180516C50 (sub_180516C50.c)
 *     sub_180537C00 @ 0x180537C00 (sub_180537C00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802BB618(void *pv, SAFEARRAY **a2)
{
  SAFEARRAY *Vector; // rax
  SAFEARRAY *v5; // rdi
  HRESULT v6; // ebx
  LONG rgIndices; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Vector = SafeArrayCreateVector(0xDu, 0, 1u);
  v5 = Vector;
  if ( Vector )
  {
    rgIndices = 0;
    v6 = SafeArrayPutElement(Vector, &rgIndices, pv);
    if ( v6 < 0 )
      SafeArrayDestroy(v5);
    else
      *a2 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
