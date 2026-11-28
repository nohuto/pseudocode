/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ @ 0x180118220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  return ATL::CComObject<CStartMenuPin>::Release(a1 - 88);
}
