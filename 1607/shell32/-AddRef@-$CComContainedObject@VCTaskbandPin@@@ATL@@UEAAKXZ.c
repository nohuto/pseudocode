/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18034E560
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x1801B6E30 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x1801B6E40 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x1801B6E50 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ @ 0x1801B6E60 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x1801B9170 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
}
