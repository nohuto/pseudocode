/*
 * XREFs of ?UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1805607D4
 * Callers:
 *     StealVariantFromPropVariant @ 0x1805608EC (StealVariantFromPropVariant.c)
 * Callees:
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall UI1VectorToVariant(const struct tagPROPVARIANT *a1, struct tagVARIANT *a2)
{
  LONG lVal; // eax
  SAFEARRAY *v5; // rax
  SAFEARRAY *v6; // rdi
  HRESULT v7; // ebx
  SAFEARRAYBOUND rgsabound; // [rsp+40h] [rbp+8h] BYREF
  void *ppvData; // [rsp+50h] [rbp+18h] BYREF

  lVal = a1->lVal;
  rgsabound.lLbound = 0;
  rgsabound.cElements = lVal;
  v5 = SafeArrayCreate(0x11u, 1u, &rgsabound);
  v6 = v5;
  if ( v5 )
  {
    v7 = SafeArrayAccessData(v5, &ppvData);
    if ( v7 < 0 )
    {
      SafeArrayDestroy(v6);
    }
    else
    {
      memcpy_0(ppvData, a1->bstrblobVal.pData, a1->ulVal);
      a2->llVal = (LONGLONG)v6;
      a2->vt = 8209;
      SafeArrayUnaccessData(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
