/*
 * XREFs of ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x1802FC2FC
 * Callers:
 *     ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x1802FC0E0 (--$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802FCEA8 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CCategoryEntry *__fastcall CCategoryEntry::`scalar deleting destructor'(CCategoryEntry *this)
{
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 2);
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  CZeroInitNew::operator delete(this);
  return this;
}
