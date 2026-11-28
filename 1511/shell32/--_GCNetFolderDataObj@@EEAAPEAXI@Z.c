/*
 * XREFs of ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x18032E650
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18029A3CC (--1CFSIDLData@@UEAA@XZ.c)
 */

CNetFolderDataObj *__fastcall CNetFolderDataObj::`scalar deleting destructor'(CNetFolderDataObj *this, char a2)
{
  void *v4; // rdx

  *(_QWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 271) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 271) + 24LL));
  CFSIDLData::~CFSIDLData(this, v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
