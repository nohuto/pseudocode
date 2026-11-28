/*
 * XREFs of ?Release@CCalculateFileChecksum@@UEAAKXZ @ 0x180583530
 * Callers:
 *     ?CCalculateFileChecksum_CreateInstance@@YAJPEAPEAUICalculateFileChecksum@@@Z @ 0x18058323C (-CCalculateFileChecksum_CreateInstance@@YAJPEAPEAUICalculateFileChecksum@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCalculateFileChecksum::Release(CCalculateFileChecksum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCalculateFileChecksum::`vftable';
    CloseHandle(*((HANDLE *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
