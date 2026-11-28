/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800CE3F4
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800CE308 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     TBCContainsObject @ 0x18003034C (TBCContainsObject.c)
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     AuxUlibInitialize @ 0x1800880B0 (AuxUlibInitialize.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x18008C824 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
