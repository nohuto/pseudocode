/*
 * XREFs of ??1CIDLDataObj@@MEAA@XZ @ 0x18000DB24
 * Callers:
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x18000DBD0 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18024DFF0 (--1CFSIDLData@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
