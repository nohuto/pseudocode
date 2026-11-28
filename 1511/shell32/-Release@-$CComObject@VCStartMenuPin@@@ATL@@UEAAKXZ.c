/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1800D6B70
 * Callers:
 *     ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x18011266C (--_GCPinnedListEnum@@AEAAPEAXI@Z.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ @ 0x18017CA80 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18017D7D0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x18017D7E0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x18017D7F0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x18017D800 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::Release(__int64 a1)
{
  bool v1; // zf
  unsigned int v2; // esi

  v1 = (*(_DWORD *)(a1 + 48))-- == 1;
  v2 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    _InterlockedIncrement(&dword_18070B988);
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 40LL))(a1 + 32, 1LL);
    _InterlockedDecrement(&dword_18070B988);
  }
  return v2;
}
