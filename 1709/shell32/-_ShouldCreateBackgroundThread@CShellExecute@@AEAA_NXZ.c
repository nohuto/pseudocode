/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18004C1F0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004C0C0 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     AuxUlibInitialize @ 0x180085968 (AuxUlibInitialize.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x180088DE0 (AuxUlibIsDLLSynchronizationHeld.c)
 *     TBCContainsObject @ 0x1800923E4 (TBCContainsObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  bool v1; // zf
  const WCHAR *v3; // rcx
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v5; // rbx
  __int64 v6; // rax
  BOOL SynchronizationHeld; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 15) == 0LL;
  SynchronizationHeld = 0;
  if ( !v1 || *((_QWORD *)this + 27) || (unsigned int)TBCContainsObject() )
    return 0;
  if ( (*((_DWORD *)this + 44) & 0x100) != 0 && !*((_DWORD *)this + 46) )
  {
    v3 = &pszStart;
    if ( *((_QWORD *)this + 30) )
      v3 = (const WCHAR *)*((_QWORD *)this + 30);
    ExtensionW = PathFindExtensionW(v3);
    v5 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v5) )
    {
      v6 = -1LL;
      do
        v1 = v5[++v6] == 0;
      while ( !v1 );
      v5 += v6 + 1;
      if ( !*v5 )
        return !AuxUlibInitialize() || !AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) || !SynchronizationHeld;
    }
    return 0;
  }
  return !AuxUlibInitialize() || !AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) || !SynchronizationHeld;
}
