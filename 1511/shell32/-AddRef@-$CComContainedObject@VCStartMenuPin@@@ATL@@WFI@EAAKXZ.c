/*
 * XREFs of ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ @ 0x18017D6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<CTaskbandPin>::AddRef(a1 - 88);
}
