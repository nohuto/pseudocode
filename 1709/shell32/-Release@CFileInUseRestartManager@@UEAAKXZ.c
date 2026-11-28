/*
 * XREFs of ?Release@CFileInUseRestartManager@@UEAAKXZ @ 0x18037BD80
 * Callers:
 *     ?CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z @ 0x18037B61C (-CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFileInUseRestartManager::Release(CFileInUseRestartManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFileInUseRestartManager::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
