/*
 * XREFs of ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x1802EDA10
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x1802EDAF0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRecycleBinCleaner::Release(CRecycleBinCleaner *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
