/*
 * XREFs of ??1CIDLDataObj@@MEAA@XZ @ 0x180011404
 * Callers:
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180011590 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x1802505C0 (--1CFSIDLData@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIDLDataObj::~CIDLDataObj(CIDLDataObj *this)
{
  _QWORD *v2; // rsi
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  v2 = (_QWORD *)((char *)this + 1232);
  v3 = 0;
  *((_QWORD *)this + 1) = &CIDLDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CIDLDataObj::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CIDLDataObj::`vftable'{for `IDataObjectWithSafeFlush'};
  do
  {
    if ( *v2 )
      ReleaseStgMedium((LPSTGMEDIUM)this + (int)v3 + 51);
    ++v3;
    v2 += 3;
  }
  while ( v3 < 0x24 );
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 7);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
