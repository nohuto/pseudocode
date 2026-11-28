/*
 * XREFs of ?RemoveClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802ED680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::RemoveClient(CMouseGestureProvider *this, IGestureClient *pClient)
{
  unsigned __int64 celem; // r9
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8
  IGestureClient **parray; // rcx

  celem = this->_rgClients._celem;
  v3 = 0;
  v5 = 0LL;
  if ( celem )
  {
    parray = this->_rgClients._parray;
    while ( parray[v5] != pClient )
    {
      if ( ++v5 >= celem )
        return (unsigned int)-2147319765;
    }
    if ( v5 < celem )
    {
      if ( v5 != celem - 1 )
        memmove(&parray[v5], &parray[v5 + 1], 8 * (celem - v5) - 8);
      --this->_rgClients._celem;
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
