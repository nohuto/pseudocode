/*
 * XREFs of ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x1800360F4
 * Callers:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180035EA0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180150940 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CPinnedListEnum *__fastcall CPinnedListEnum::`scalar deleting destructor'(CPinnedListEnum *this)
{
  void (*v2)(void); // rax

  *(_QWORD *)this = &CPinnedListEnum::`vftable';
  v2 = *(void (**)(void))(**((_QWORD **)this + 2) + 16LL);
  if ( (char *)v2 == (char *)ATL::CComObject<CStartMenuPin>::Release )
    ATL::CComObject<CStartMenuPin>::Release();
  else
    v2();
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
