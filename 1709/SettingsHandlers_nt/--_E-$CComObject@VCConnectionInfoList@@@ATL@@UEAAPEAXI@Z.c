/*
 * XREFs of ??_E?$CComObject@VCConnectionInfoList@@@ATL@@UEAAPEAXI@Z @ 0x18020D820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCConnectionInfoList@@@ATL@@UEAA@XZ @ 0x18020D6D0 (--1-$CComObject@VCConnectionInfoList@@@ATL@@UEAA@XZ.c)
 */

CConnectionInfoList *__fastcall ATL::CComObject<CConnectionInfoList>::`vector deleting destructor'(
        CConnectionInfoList *a1,
        char a2)
{
  ATL::CComObject<CConnectionInfoList>::~CComObject<CConnectionInfoList>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
