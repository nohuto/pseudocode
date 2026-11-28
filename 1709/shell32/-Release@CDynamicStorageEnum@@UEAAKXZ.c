/*
 * XREFs of ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x180331310
 * Callers:
 *     ?Release@CDynamicStorageEnum@@W7EAAKXZ @ 0x1801188E0 (-Release@CDynamicStorageEnum@@W7EAAKXZ.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x180331800 (CDynamicStorageEnum_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x1803312D0 (-Release@CDynamicStorage@@UEAAKXZ.c)
 */

__int64 __fastcall CDynamicStorageEnum::Release(CDynamicStorageEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
    *((_QWORD *)this + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
    CDynamicStorage::Release(*((CDynamicStorage **)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
