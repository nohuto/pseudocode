/*
 * XREFs of ??1CBitBucketEnum@@AEAA@XZ @ 0x1802E6B6C
 * Callers:
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x1802E89F0 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800D0090 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1800DE1B4 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1802E77B4 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 */

void __fastcall CBitBucketEnum::~CBitBucketEnum(struct _DPA **this)
{
  HDPA *v2; // rsi
  CBitBucket *v3; // rcx
  int v4; // edx

  v2 = this + 3;
  *this = (struct _DPA *)&CBitBucketEnum::`vftable';
  CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 3);
  v3 = this[2];
  *((_DWORD *)this + 8) = 0;
  CBitBucket::Release(v3, v4);
  (*(void (__fastcall **)(struct _DPA *))(*(_QWORD *)this[5] + 16LL))(this[5]);
  if ( *v2 && !IsProcessShutdownInProgress() )
  {
    if ( *v2 )
    {
      CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(v2, CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(*v2);
      *v2 = 0LL;
    }
  }
}
