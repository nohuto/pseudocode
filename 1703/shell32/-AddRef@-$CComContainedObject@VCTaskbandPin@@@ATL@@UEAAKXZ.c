/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180334D20
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x1801163B0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x1801180C0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x1801180D0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x1801180E0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ @ 0x1801180F0 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
}
