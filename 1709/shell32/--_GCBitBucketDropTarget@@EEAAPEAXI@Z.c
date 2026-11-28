/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802B907C
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z @ 0x180116E20 (--_ECBitBucketDropTarget@@G7EAAPEAXI@Z.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1802BA9B0 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180082A50 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x1800FB804 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(CBitBucketDropTarget *this, int a2)
{
  char v3; // bl

  *(_QWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  v3 = a2;
  *((_QWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBitBucketDropTarget::`vftable';
  CBitBucket::Release(*((CBitBucket **)this + 12), a2);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
