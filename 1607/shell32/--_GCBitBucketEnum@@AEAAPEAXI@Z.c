/*
 * XREFs of ??_GCBitBucketEnum@@AEAAPEAXI@Z @ 0x180351C34
 * Callers:
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x180353790 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18007F730 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180093E28 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180299480 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 */

struct _DPA **__fastcall CBitBucketEnum::`scalar deleting destructor'(struct _DPA **this)
{
  struct _DPA **v2; // rdi
  CBitBucket *v3; // rcx

  v2 = this + 3;
  *this = (struct _DPA *)&CBitBucketEnum::`vftable';
  CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 3);
  v3 = this[2];
  *((_DWORD *)this + 8) = 0;
  CBitBucket::Release(v3);
  (*(void (__fastcall **)(struct _DPA *))(*(_QWORD *)this[5] + 16LL))(this[5]);
  if ( *v2 )
  {
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
      v2,
      (int (__stdcall *)(void *, void *))CQueueItem::AppliesTo,
      0LL);
    DPA_Destroy(*v2);
    *v2 = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
