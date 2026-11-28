/*
 * XREFs of CheckAdminMembershipFromLUAToken @ 0x140061EA4
 * Callers:
 *     IsUserAdminFromLUAToken @ 0x1400634F0 (IsUserAdminFromLUAToken.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x14006192C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

__int64 __fastcall CheckAdminMembershipFromLUAToken(HANDLE ExistingTokenHandle)
{
  DWORD LastError; // eax
  unsigned int v3; // ebx
  BOOL IsMember; // [rsp+20h] [rbp-29h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-21h] BYREF
  DWORD cbSid[4]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pSid[80]; // [rsp+40h] [rbp-9h] BYREF

  IsMember = 0;
  DuplicateTokenHandle = 0LL;
  SH<void *,SH_HANDLE>::Reset(&DuplicateTokenHandle);
  if ( DuplicateToken(ExistingTokenHandle, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid[0] = 68;
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, cbSid) )
    {
      if ( !CheckTokenMembership(DuplicateTokenHandle, pSid, &IsMember)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids,
          LastError);
      }
    }
  }
  v3 = IsMember;
  SH<void *,SH_HANDLE>::Reset(&DuplicateTokenHandle);
  return v3;
}
