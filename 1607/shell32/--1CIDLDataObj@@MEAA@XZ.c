/*
 * XREFs of ??1CIDLDataObj@@MEAA@XZ @ 0x180045AE0
 * Callers:
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180015B80 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18017C954 (--1CFSIDLData@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIDLDataObj::~CIDLDataObj(CIDLDataObj *this)
{
  int v1; // esi
  _QWORD *v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = 0;
  *(_QWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  v2 = (_QWORD *)((char *)this + 1264);
  *((_QWORD *)this + 1) = &CFSIDLData::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CFSIDLData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  v4 = 0LL;
  do
  {
    if ( *v2 )
      ReleaseStgMedium((LPSTGMEDIUM)((char *)this + 24 * v4 + 1256));
    ++v1;
    v2 += 3;
    v4 = v1;
  }
  while ( (unsigned __int64)v1 < 0x25 );
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 7);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}
