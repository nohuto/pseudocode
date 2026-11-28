/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18004A940
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     TBCContainsObject @ 0x1800B6F14 (TBCContainsObject.c)
 *     AuxUlibInitialize @ 0x1800BA4B0 (AuxUlibInitialize.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x1800BFBC8 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

bool __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  bool v1; // zf
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v4; // rbx
  __int64 v5; // rax
  BOOL SynchronizationHeld; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 15) == 0LL;
  SynchronizationHeld = 0;
  if ( !v1 || *((_QWORD *)this + 27) || (unsigned int)TBCContainsObject() )
    return 0;
  if ( (*((_DWORD *)this + 44) & 0x100) != 0 && !*((_DWORD *)this + 46) )
  {
    ExtensionW = PathFindExtensionW((LPCWSTR)this + 636);
    v4 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v4) )
    {
      v5 = -1LL;
      do
        v1 = v4[++v5] == 0;
      while ( !v1 );
      v4 += v5 + 1;
      if ( !*v4 )
        return !AuxUlibInitialize() || !AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) || !SynchronizationHeld;
    }
    return 0;
  }
  return !AuxUlibInitialize() || !AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) || !SynchronizationHeld;
}
