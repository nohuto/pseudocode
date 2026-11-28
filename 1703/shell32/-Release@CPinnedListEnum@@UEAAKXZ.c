/*
 * XREFs of ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180030230
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800304E0 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180030920 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedListEnum::Release(CPinnedListEnum *this)
{
  unsigned __int32 v2; // edi
  void (*v3)(void); // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CPinnedListEnum::`vftable';
    v3 = *(void (**)(void))(**((_QWORD **)this + 2) + 16LL);
    if ( (char *)v3 == (char *)ATL::CComObject<CStartMenuPin>::Release )
      ATL::CComObject<CStartMenuPin>::Release();
    else
      v3();
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
