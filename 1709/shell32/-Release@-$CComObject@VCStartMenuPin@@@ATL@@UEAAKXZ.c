/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1802B5AB0
 * Callers:
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x180116C20 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x180116C30 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x180116C40 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x180116C50 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x180116C60 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WGA@EAAKXZ @ 0x180116C70 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WGA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::Release(__int64 a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*(_DWORD *)(a1 + 56))-- == 1;
  v2 = *(_DWORD *)(a1 + 56);
  if ( v1 )
  {
    _InterlockedAdd(&dword_1805F19B8, 1u);
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 40LL))(a1 + 40);
    _InterlockedDecrement(&dword_1805F19B8);
  }
  return v2;
}
