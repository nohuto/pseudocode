/*
 * XREFs of ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x1803D3A60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18017C954 (--1CFSIDLData@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CNetFolderDataObj *__fastcall CNetFolderDataObj::`scalar deleting destructor'(CNetFolderDataObj *this, char a2)
{
  void *v4; // rdx

  *(_QWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CBriefcaseData::`vftable'{for `IDataObjectWithSafeFlush'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 271) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 271) + 24LL));
  CFSIDLData::~CFSIDLData(this, v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
