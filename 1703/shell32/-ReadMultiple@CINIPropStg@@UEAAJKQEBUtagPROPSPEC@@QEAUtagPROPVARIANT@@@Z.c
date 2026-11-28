/*
 * XREFs of ?ReadMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x180341250
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x180199AF4 (-_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CINIPropStg::ReadMultiple(
        PROPVARIANT *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        struct tagPROPVARIANT *const a4)
{
  unsigned int v4; // ebx
  struct tagPROPVARIANT *v5; // rdi
  const struct tagPROPSPEC *v6; // rbp
  int v8; // esi
  __int64 v9; // r14

  v4 = 0;
  v5 = a4;
  v6 = a3;
  if ( a3 && a4 )
  {
    v8 = 0;
    if ( a2 )
    {
      v9 = a2;
      do
      {
        if ( (int)CINIPropStg::_ReadProp(this, v6, v5) >= 0 )
          ++v8;
        ++v5;
        ++v6;
        --v9;
      }
      while ( v9 );
    }
    LOBYTE(v4) = v8 == 0;
  }
  else
  {
    return (unsigned int)-2147287031;
  }
  return v4;
}
