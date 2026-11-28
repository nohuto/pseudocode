/*
 * XREFs of _anonymous_namespace_::queryLockdownMode @ 0x1800B6320
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x1800B62F0 (IsStartScreenFilterEnabled.c)
 * Callees:
 *     ??1CImpersonationToken@mslib@@QEAA@XZ @ 0x1800B63CC (--1CImpersonationToken@mslib@@QEAA@XZ.c)
 *     _anonymous_namespace_::isAdministrator @ 0x1800B63FC (_anonymous_namespace_--isAdministrator.c)
 *     _anonymous_namespace_::isFeatureWmiRegistered @ 0x1800B65A4 (_anonymous_namespace_--isFeatureWmiRegistered.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x1800B6914 (-IsUserOOBE@@YA_NXZ.c)
 */

__int64 __fastcall anonymous_namespace_::queryLockdownMode(_LOCKDOWN_FEATURE Feature, void *TokenHandle)
{
  HANDLE CurrentProcess; // rax
  void *hToken; // rbx
  _LOCKDOWN_FEATURE v4; // ecx
  unsigned int v5; // ebx
  mslib::CProcessToken processToken; // [rsp+38h] [rbp+10h] BYREF
  mslib::CImpersonationToken impersonatedToken; // [rsp+40h] [rbp+18h] BYREF

  processToken._hToken = 0LL;
  impersonatedToken._hToken = 0LL;
  if ( IsUserOOBE() )
  {
    v5 = 1;
    goto LABEL_8;
  }
  if ( processToken._hToken )
  {
    SetLastError(0x4DFu);
LABEL_13:
    v5 = 0;
    goto LABEL_8;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0x20028u, &processToken._hToken) )
    goto LABEL_13;
  hToken = processToken._hToken;
  if ( anonymous_namespace_::isAssignedAccessUser(processToken._hToken) )
  {
    v5 = 2;
    goto LABEL_8;
  }
  if ( !anonymous_namespace_::isFeatureWmiRegistered(v4) )
    goto LABEL_13;
  if ( anonymous_namespace_::isAdministrator(hToken) )
    v5 = 4;
  else
    v5 = 3;
LABEL_8:
  mslib::CImpersonationToken::~CImpersonationToken(&impersonatedToken);
  if ( processToken._hToken )
    CloseHandle(processToken._hToken);
  return v5;
}
