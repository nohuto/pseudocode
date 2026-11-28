/*
 * XREFs of ??_GCNetFolderEnum@@EEAAPEAXI@Z @ 0x18033F960
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x1800E96A4 (--1CEnumIDListBase@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CNetFolderEnum *__fastcall CNetFolderEnum::`scalar deleting destructor'(CNetFolderEnum *this, char a2)
{
  __int64 v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CNetFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CNetFolderEnum::`vftable'{for `IEnumIDList'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 4)
                                                                                                  + 24LL));
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (void *)*((_QWORD *)this + 6);
  if ( v5 )
    WNetCloseEnum(v5);
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
