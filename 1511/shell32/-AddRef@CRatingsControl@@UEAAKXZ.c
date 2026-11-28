/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x180184090
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x18017AA20 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WBI@EAAKXZ @ 0x18017AD30 (-AddRef@CAppResolver@@WBI@EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WCA@EAAKXZ @ 0x18017AD40 (-AddRef@CAppResolver@@WCA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x18017AD50 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WDI@EAAKXZ @ 0x18017BF20 (-AddRef@CAppResolver@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180185D90 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WDA@EAAKXZ @ 0x180185DA0 (-AddRef@CAppResolver@@WDA@EAAKXZ.c)
 *     ?AddRef@CAppResolver@@WEA@EAAKXZ @ 0x180185DB0 (-AddRef@CAppResolver@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
