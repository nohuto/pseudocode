/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x18034E750
 * Callers:
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x1801B6F50 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x1801B6F60 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x1801B6F70 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ @ 0x1801B6F80 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x1801B9230 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::Release(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
}
