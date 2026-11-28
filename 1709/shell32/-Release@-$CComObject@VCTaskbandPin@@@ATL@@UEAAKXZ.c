/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18002BAD0
 * Callers:
 *     ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x18002E948 (--_GCPinnedListEnum@@AEAAPEAXI@Z.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x180118A40 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x180118A50 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x180118A60 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x180118A70 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x180118A80 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ @ 0x180118A90 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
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
