/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x1801BA9D0
 * Callers:
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x1801BA9E0 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x1801BA9F0 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x1801BAA00 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x1801BADE0 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x1801BADF0 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x1801BAE00 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x1801C1030 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x1801C1040 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
