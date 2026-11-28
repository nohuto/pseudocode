/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x180351B60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18007F730 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18017C954 (--1CFSIDLData@@UEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  void *v4; // rdx

  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CBriefcaseData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 271));
  CFSIDLData::~CFSIDLData(this, v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
