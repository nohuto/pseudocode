/*
 * XREFs of EqualDomainSid @ 0x180052780
 * Callers:
 *     <none>
 * Callees:
 *     GetWindowsAccountDomainSid @ 0x180052940 (GetWindowsAccountDomainSid.c)
 *     CreateWellKnownSid @ 0x180052A50 (CreateWellKnownSid.c)
 *     EqualSid @ 0x180052F20 (EqualSid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall EqualDomainSid(PSID pSid1, PSID pSid2, BOOL *pfEqual)
{
  _BYTE *v4; // r14
  _BYTE *v6; // rsi
  PSID_IDENTIFIER_AUTHORITY v8; // rax
  int v9; // ecx
  ULONG v10; // ecx
  PSID_IDENTIFIER_AUTHORITY v12; // rax
  int v13; // ecx
  DWORD cbSid[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE pDomainSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE pSid2a[80]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = pDomainSid;
  v6 = pSid2a;
  if ( !RtlValidSid(pSid1) || !RtlValidSid(pSid2) )
  {
    v10 = 1337;
    goto LABEL_13;
  }
  if ( !pfEqual )
  {
    v10 = 87;
    goto LABEL_13;
  }
  if ( *(_BYTE *)pSid1 != *(_BYTE *)pSid2 )
  {
    v10 = 1306;
    goto LABEL_13;
  }
  cbSid[0] = 68;
  if ( !CreateWellKnownSid(WinBuiltinDomainSid, 0LL, pSid, cbSid) )
    return 0;
  cbSid[0] = 68;
  if ( !GetWindowsAccountDomainSid(pSid1, pDomainSid, cbSid) )
  {
    v8 = RtlIdentifierAuthoritySid(pSid1);
    v9 = *(_DWORD *)v8->Value;
    if ( !*(_DWORD *)v8->Value )
      v9 = *(unsigned __int16 *)&v8->Value[4] - 1280;
    if ( v9 || !*RtlSubAuthorityCountSid(pSid1) || *RtlSubAuthoritySid(pSid1, 0) != 32 )
      goto LABEL_12;
    v4 = pSid;
  }
  if ( !v4 )
    goto LABEL_12;
  cbSid[0] = 68;
  if ( !GetWindowsAccountDomainSid(pSid2, pSid2a, cbSid) )
  {
    v12 = RtlIdentifierAuthoritySid(pSid2);
    v13 = *(_DWORD *)v12->Value;
    if ( !*(_DWORD *)v12->Value )
      v13 = *(unsigned __int16 *)&v12->Value[4] - 1280;
    if ( v13 || !*RtlSubAuthorityCountSid(pSid2) || *RtlSubAuthoritySid(pSid2, 0) != 32 )
      goto LABEL_12;
    v6 = pSid;
  }
  if ( !v6 )
  {
LABEL_12:
    v10 = 1258;
LABEL_13:
    RtlSetLastWin32Error(v10);
    return 0;
  }
  *pfEqual = EqualSid(v4, v6);
  return 1;
}
