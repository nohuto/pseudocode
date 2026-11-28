/*
 * XREFs of ??_E?$CComObject@VCOperator@@@ATL@@UEAAPEAXI@Z @ 0x1802ABB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCOperator@@@ATL@@UEAA@XZ @ 0x1802AB824 (--1-$CComObject@VCOperator@@@ATL@@UEAA@XZ.c)
 */

COperator *__fastcall ATL::CComObject<COperator>::`vector deleting destructor'(COperator *a1, char a2)
{
  ATL::CComObject<COperator>::~CComObject<COperator>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
