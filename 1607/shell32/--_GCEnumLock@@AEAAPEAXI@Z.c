/*
 * XREFs of ??_GCEnumLock@@AEAAPEAXI@Z @ 0x1804672E8
 * Callers:
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x180469440 (-Release@CEnumLock@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x180074954 (-Release@CEventResult@@QEAAKXZ.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180093E28 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180299480 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 */

CEnumLock *__fastcall CEnumLock::`scalar deleting destructor'(CEnumLock *this)
{
  CEventResult *v2; // rcx
  HDPA *v3; // rdi
  __int64 v4; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 4);
  if ( v2 )
    CEventResult::Release(v2);
  v3 = (HDPA *)((char *)this + 16);
  CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback((struct _DPA **)this + 2);
  if ( *((_QWORD *)this + 2) )
  {
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
      (struct _DPA **)this + 2,
      (int (__stdcall *)(void *, void *))CQueueItem::AppliesTo,
      0LL);
    DPA_Destroy(*v3);
    *v3 = 0LL;
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CZeroInitNew::operator delete(this);
  return this;
}
