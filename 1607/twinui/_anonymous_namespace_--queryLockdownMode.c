/*
 * XREFs of _anonymous_namespace_::queryLockdownMode @ 0x180185AD4
 * Callers:
 *     ?OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18004D490 (-OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4FEC (-OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 * Callees:
 *     ??1CImpersonationToken@mslib@@QEAA@XZ @ 0x180185BB0 (--1CImpersonationToken@mslib@@QEAA@XZ.c)
 *     _anonymous_namespace_::isAdministrator @ 0x180185BE8 (_anonymous_namespace_--isAdministrator.c)
 *     _anonymous_namespace_::isFeatureWmiRegistered @ 0x180185D7C (_anonymous_namespace_--isFeatureWmiRegistered.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x180185DC8 (_anonymous_namespace_--isAssignedAccessUser.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 anonymous_namespace_::queryLockdownMode()
{
  HANDLE CurrentProcess; // rax
  HANDLE v1; // rbx
  unsigned int v2; // ebx
  int v4; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  TokenHandle = 0LL;
  v6 = 0LL;
  v4 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"LaunchUserOOBE",
    0,
    &v4);
  if ( v4 )
  {
    v2 = 1;
    goto LABEL_8;
  }
  if ( TokenHandle )
  {
    SetLastError(0x4DFu);
LABEL_13:
    v2 = 0;
    goto LABEL_8;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0x20028u, &TokenHandle) )
    goto LABEL_13;
  v1 = TokenHandle;
  if ( (unsigned __int8)anonymous_namespace_::isAssignedAccessUser(TokenHandle) )
  {
    v2 = 2;
    goto LABEL_8;
  }
  if ( !(unsigned __int8)anonymous_namespace_::isFeatureWmiRegistered() )
    goto LABEL_13;
  if ( (unsigned __int8)anonymous_namespace_::isAdministrator(v1) )
    v2 = 4;
  else
    v2 = 3;
LABEL_8:
  mslib::CImpersonationToken::~CImpersonationToken((mslib::CImpersonationToken *)&v6);
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v2;
}
