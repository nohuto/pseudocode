/*
 * XREFs of ?_CreateShellExtensionsWithAppContainerAce@@YAKXZ @ 0x1802932D0
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180025B0C (-_CacheEntry@@YAXPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 _CreateShellExtensionsWithAppContainerAce(void)
{
  void *v0; // rsi
  ACL *v1; // rdi
  DWORD LastError; // eax
  unsigned int KeySecurity; // ebx
  HLOCAL v4; // rax
  DWORD LengthSid; // eax
  WORD v6; // bx
  ACL *v7; // rax
  DWORD cbSecurityDescriptor; // [rsp+68h] [rbp-9h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-1h] BYREF
  PSID hMem; // [rsp+78h] [rbp+7h] BYREF
  PACL pDacl; // [rsp+80h] [rbp+Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+88h] [rbp+17h] BYREF
  BOOL bDaclPresent; // [rsp+90h] [rbp+1Fh] BYREF
  BOOL bDaclDefaulted; // [rsp+94h] [rbp+23h] BYREF
  char pSecurityDescriptor; // [rsp+98h] [rbp+27h] BYREF
  _BYTE v17[39]; // [rsp+99h] [rbp+28h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 3840;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  pSecurityDescriptor = 0;
  memset_0(v17, 0, sizeof(v17));
  pDacl = 0LL;
  v0 = 0LL;
  v1 = 0LL;
  hMem = 0LL;
  cbSecurityDescriptor = 0;
  bDaclPresent = 0;
  bDaclDefaulted = 0;
  phkResult = 0LL;
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &hMem) )
    goto LABEL_2;
  KeySecurity = RegCreateKeyExW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
                  0,
                  0LL,
                  0,
                  0xF003Fu,
                  0LL,
                  &phkResult,
                  0LL);
  if ( !KeySecurity )
  {
    KeySecurity = RegGetKeySecurity(phkResult, 4u, 0LL, &cbSecurityDescriptor);
    if ( KeySecurity == 122 )
    {
      v4 = LocalAlloc(0x40u, cbSecurityDescriptor);
      v0 = v4;
      if ( !v4 )
        goto LABEL_9;
      KeySecurity = RegGetKeySecurity(phkResult, 4u, v4, &cbSecurityDescriptor);
      if ( KeySecurity )
        goto LABEL_17;
      if ( !GetSecurityDescriptorDacl(v0, &bDaclPresent, &pDacl, &bDaclDefaulted) )
        goto LABEL_2;
      LengthSid = GetLengthSid(hMem);
      v6 = pDacl->AclSize + 2 * (LengthSid + 8);
      v7 = (ACL *)LocalAlloc(0x40u, pDacl->AclSize + 2 * (LengthSid + 8));
      v1 = v7;
      if ( !v7 )
      {
LABEL_9:
        KeySecurity = -2147024882;
        goto LABEL_17;
      }
      memcpy_0(v7, pDacl, pDacl->AclSize);
      v1->AclSize = v6;
      if ( AddAccessAllowedAceEx(v1, 2u, 0, 0x20019u, hMem)
        && AddAccessAllowedAceEx(v1, 2u, 0xAu, 0x80000000, hMem)
        && InitializeSecurityDescriptor(&pSecurityDescriptor, 1u)
        && SetSecurityDescriptorDacl(&pSecurityDescriptor, 1, v1, 0)
        && SetSecurityDescriptorControl(&pSecurityDescriptor, 0x1500u, 0x500u) )
      {
        LastError = RegSetKeySecurity(phkResult, 4u, &pSecurityDescriptor);
        goto LABEL_16;
      }
LABEL_2:
      LastError = GetLastError();
LABEL_16:
      KeySecurity = LastError;
    }
  }
LABEL_17:
  if ( phkResult )
    RegCloseKey(phkResult);
  LocalFree(hMem);
  LocalFree(v1);
  LocalFree(v0);
  return KeySecurity;
}
