/*
 * XREFs of ?GetRuntimeId@CPlaceModeButtonAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180498A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaceModeButtonAcc::GetRuntimeId(CPlaceModeButtonAcc *this, tagSAFEARRAY **ppRetVal)
{
  HRESULT v3; // ebx
  volatile int refcount; // eax
  SAFEARRAY *Vector; // rdi
  int v6; // eax
  int i; // [rsp+30h] [rbp+8h] BYREF
  int rId[2]; // [rsp+38h] [rbp+10h] BYREF

  *ppRetVal = 0LL;
  v3 = -2147220991;
  if ( this->gap20 )
  {
    refcount = this->refcount_;
    rId[0] = 3;
    rId[1] = refcount;
    Vector = SafeArrayCreateVector(3u, 0, 2u);
    if ( Vector )
    {
      v3 = 0;
      v6 = 0;
      i = 0;
      do
      {
        if ( (unsigned __int64)v6 >= 2 )
          break;
        v3 = SafeArrayPutElement(Vector, &i, &rId[v6]);
        v6 = ++i;
      }
      while ( v3 >= 0 );
      if ( v3 < 0 )
        SafeArrayDestroy(Vector);
      else
        *ppRetVal = Vector;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
