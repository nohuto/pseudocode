/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1802B7B70
 * Callers:
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x180116480 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x180116490 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x1801164A0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x1801181D0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ @ 0x1801181E0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::Release(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
}
