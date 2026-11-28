/*
 * XREFs of SHTestTokenMembership @ 0x18008E4A0
 * Callers:
 *     ?IsGuest@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025710 (-IsGuest@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     RunFileDlg @ 0x180139300 (RunFileDlg.c)
 *     ?_ProcessTokenSplitWithAdmin@@YAHPEAH@Z @ 0x1802B67EC (-_ProcessTokenSplitWithAdmin@@YAHPEAH@Z.c)
 *     IsUserAnAdmin @ 0x1802E2190 (IsUserAnAdmin.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180461940 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180462298 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     IsUserAProtectedAdmin @ 0x180462A1C (IsUserAProtectedAdmin.c)
 *     ?IsSystemSettingsEnabled@@YA_NXZ @ 0x1804652C4 (-IsSystemSettingsEnabled@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

BOOL __stdcall SHTestTokenMembership(HANDLE hToken, ULONG ulRID)
{
  DWORD v3; // r9d
  DWORD v4; // r8d
  BYTE v5; // dl
  BOOL v6; // eax
  PSID SidToCheck; // [rsp+60h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+68h] [rbp-18h] BYREF
  BOOL IsMember; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  IsMember = 0;
  if ( ulRID == 18 || ulRID == 6 )
  {
    v4 = ulRID;
    v3 = 0;
    v5 = 1;
  }
  else
  {
    v3 = ulRID;
    v4 = 32;
    v5 = 2;
  }
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, v5, v4, v3, 0, 0, 0, 0, 0, 0, &SidToCheck) )
  {
    v6 = CheckTokenMembership(hToken, SidToCheck, &IsMember);
    IsMember = v6 && IsMember;
    FreeSid(SidToCheck);
  }
  return IsMember;
}
