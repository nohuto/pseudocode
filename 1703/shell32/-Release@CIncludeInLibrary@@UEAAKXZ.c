/*
 * XREFs of ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x180457480
 * Callers:
 *     ?Release@CIncludeInLibrary@@W7EAAKXZ @ 0x18011D6C0 (-Release@CIncludeInLibrary@@W7EAAKXZ.c)
 *     ?Release@CIncludeInLibrary@@WBA@EAAKXZ @ 0x18011D6D0 (-Release@CIncludeInLibrary@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18045876C (-s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIncludeInLibrary@@AEAA@XZ @ 0x1804566B4 (--1CIncludeInLibrary@@AEAA@XZ.c)
 */

__int64 __fastcall CIncludeInLibrary::Release(CIncludeInLibrary *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CIncludeInLibrary::~CIncludeInLibrary(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
