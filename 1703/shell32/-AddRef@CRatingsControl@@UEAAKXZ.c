/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x1800D56F0
 * Callers:
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x180119000 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x180119010 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180119340 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x180119350 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x180119360 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180119370 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180119380 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x18011E090 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
