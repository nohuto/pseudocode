/*
 * XREFs of ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x18024A264
 * Callers:
 *     ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x18024A060 (--$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x18024AD9C (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800E5C70 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CCategoryEntry *__fastcall CCategoryEntry::`scalar deleting destructor'(CCategoryEntry *this)
{
  CDSA_Base<int>::Destroy((struct _DSA **)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  CZeroInitNew::operator delete(this);
  return this;
}
