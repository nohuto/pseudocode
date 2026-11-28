/*
 * XREFs of ?AddRef@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1800D48A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::AddRef(__int64 a1)
{
  return (unsigned int)++*(_DWORD *)(a1 + 8);
}
