/*
 * XREFs of ?DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z @ 0x14004EB00
 * Callers:
 *     ?LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z @ 0x14004F05C (-LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWTSFreeMemoryPresent @ 0x14002BBF0 (IsWTSFreeMemoryPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall DeriveRestrictedTokenFromSessionUserToken(PSECURITY_DESCRIPTOR pSecurityDescriptor, void **a2)
{
  unsigned int v4; // r14d
  void *v5; // rbx
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  DWORD LastError; // eax
  unsigned __int16 v9; // dx
  void *v10; // rax
  HANDLE TokenHandle; // [rsp+60h] [rbp-88h] BYREF
  LPVOID v13; // [rsp+68h] [rbp-80h] BYREF
  PSID pSid; // [rsp+70h] [rbp-78h] BYREF
  HANDLE phToken; // [rsp+78h] [rbp-70h] BYREF
  BOOL bDaclDefaulted; // [rsp+80h] [rbp-68h] BYREF
  DWORD cbSid; // [rsp+84h] [rbp-64h] BYREF
  BOOL bDaclPresent; // [rsp+88h] [rbp-60h] BYREF
  PACL v19; // [rsp+90h] [rbp-58h] BYREF
  PACL pDacl; // [rsp+98h] [rbp-50h] BYREF
  PSID TokenInformation; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-40h]
  _SID_AND_ATTRIBUTES SidsToDisable; // [rsp+B0h] [rbp-38h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+C0h] [rbp-28h] BYREF

  v4 = 0;
  bDaclPresent = 0;
  bDaclDefaulted = 0;
  pDacl = 0LL;
  TokenHandle = 0LL;
  phToken = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  SidsToDisable = 0LL;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  pSid = 0LL;
  TokenInformation = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  if ( !IsWTSFreeMemoryPresent() )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 48;
LABEL_6:
      WPP_SF_(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  if ( !WTSQueryUserToken(*((_DWORD *)qword_140079660 + 22), &phToken) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    LastError = GetLastError();
    v9 = 49;
    goto LABEL_12;
  }
  cbSid = 68;
  v10 = WLAlloc(0x44uLL);
  v5 = v10;
  v13 = v10;
  if ( !v10 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 50;
      goto LABEL_6;
    }
    goto LABEL_54;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, v10, &cbSid) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    LastError = GetLastError();
    v9 = 51;
    goto LABEL_12;
  }
  SidsToDisable.Sid = v5;
  if ( !CreateRestrictedToken(phToken, 1u, 1u, &SidsToDisable, 0, 0LL, 0, 0LL, &TokenHandle) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    LastError = GetLastError();
    v9 = 52;
    goto LABEL_12;
  }
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    LastError = GetLastError();
    v9 = 53;
    goto LABEL_12;
  }
  LODWORD(v22) = 32;
  TokenInformation = pSid;
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, 0x10u) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    LastError = GetLastError();
    v9 = 54;
    goto LABEL_12;
  }
  if ( !GetSecurityDescriptorDacl(pSecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_54;
    }
    LastError = GetLastError();
    v9 = 55;
LABEL_12:
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (__int64)&WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids,
      LastError);
    goto LABEL_54;
  }
  if ( !pDacl )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 56;
      goto LABEL_6;
    }
    goto LABEL_54;
  }
  v19 = pDacl;
  if ( SetTokenInformation(TokenHandle, TokenDefaultDacl, &v19, 8u) )
  {
    *a2 = TokenHandle;
    TokenHandle = 0LL;
    v4 = 1;
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v9 = 57;
    goto LABEL_12;
  }
LABEL_54:
  if ( v5 )
    UHHeapFree(&v13);
  if ( pSid )
    FreeSid(pSid);
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  if ( phToken )
    CloseHandle(phToken);
  return v4;
}
