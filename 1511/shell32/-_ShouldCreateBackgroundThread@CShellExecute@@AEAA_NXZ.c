/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180078A64
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180078978 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     AuxUlibInitialize @ 0x1800581B8 (AuxUlibInitialize.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     TBCContainsObject @ 0x1800CB37C (TBCContainsObject.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x1800D6BD4 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  char v2; // bl
  BOOL SynchronizationHeld; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  SynchronizationHeld = 0;
  if ( *((_QWORD *)this + 15)
    || *((_QWORD *)this + 27)
    || (unsigned int)TBCContainsObject()
    || (*((_DWORD *)this + 44) & 0x100) != 0 && !*((_DWORD *)this + 46) && PathIsExe((PCWSTR)this + 636) )
  {
    return 0;
  }
  if ( AuxUlibInitialize() && AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) )
    return !SynchronizationHeld;
  return v2;
}
