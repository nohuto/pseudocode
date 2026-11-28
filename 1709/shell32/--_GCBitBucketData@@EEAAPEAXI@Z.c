/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802B9010
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180082A50 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18024DFF0 (--1CFSIDLData@@UEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, int a2)
{
  char v3; // bl
  void *v4; // rdx

  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  v3 = a2;
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 264), a2);
  CFSIDLData::~CFSIDLData(this, v4);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
