/*
 * XREFs of ?_CreateShellExtensionsWithAppContainerAce@@YAKXZ @ 0x180142DC8
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180071DFC (-_CacheEntry@@YAXPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 _CreateShellExtensionsWithAppContainerAce(void)
{
  void *v0; // rsi
  ACL *v1; // rdi
  unsigned int KeySecurity; // ebx
  DWORD LastError; // eax
  HLOCAL v5; // rax
  DWORD LengthSid; // eax
  unsigned int v7; // ebx
  ACL *v8; // rax
  DWORD cbSecurityDescriptor; // [rsp+68h] [rbp-9h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-1h] BYREF
  PSID hMem; // [rsp+78h] [rbp+7h] BYREF
  PACL pDacl; // [rsp+80h] [rbp+Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+88h] [rbp+17h] BYREF
  BOOL bDaclDefaulted; // [rsp+90h] [rbp+1Fh] BYREF
  BOOL bDaclPresent; // [rsp+94h] [rbp+23h] BYREF
  _BYTE pSecurityDescriptor[40]; // [rsp+98h] [rbp+27h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 3840;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  memset_0(pSecurityDescriptor, 0, sizeof(pSecurityDescriptor));
  pDacl = 0LL;
  v0 = 0LL;
  v1 = 0LL;
  hMem = 0LL;
  cbSecurityDescriptor = 0;
  bDaclPresent = 0;
  bDaclDefaulted = 0;
  phkResult = 0LL;
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &hMem) )
    goto LABEL_6;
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
      v5 = LocalAlloc(0x40u, cbSecurityDescriptor);
      v0 = v5;
      if ( v5 )
      {
        KeySecurity = RegGetKeySecurity(phkResult, 4u, v5, &cbSecurityDescriptor);
        if ( KeySecurity )
          goto LABEL_3;
        if ( !GetSecurityDescriptorDacl(v0, &bDaclPresent, &pDacl, &bDaclDefaulted) )
          goto LABEL_6;
        LengthSid = GetLengthSid(hMem);
        v7 = 2 * LengthSid + 16 + pDacl->AclSize;
        v8 = (ACL *)LocalAlloc(0x40u, v7);
        v1 = v8;
        if ( v8 )
        {
          memcpy_0(v8, pDacl, pDacl->AclSize);
          v1->AclSize = v7;
          if ( AddAccessAllowedAceEx(v1, 2u, 0, 0x20019u, hMem)
            && AddAccessAllowedAceEx(v1, 2u, 0xAu, 0x80000000, hMem)
            && InitializeSecurityDescriptor(pSecurityDescriptor, 1u)
            && SetSecurityDescriptorDacl(pSecurityDescriptor, 1, v1, 0)
            && SetSecurityDescriptorControl(pSecurityDescriptor, 0x1500u, 0x500u) )
          {
            LastError = RegSetKeySecurity(phkResult, 4u, pSecurityDescriptor);
            goto LABEL_7;
          }
LABEL_6:
          LastError = GetLastError();
LABEL_7:
          KeySecurity = LastError;
          goto LABEL_3;
        }
      }
      KeySecurity = -2147024882;
    }
  }
LABEL_3:
  if ( phkResult )
    RegCloseKey(phkResult);
  LocalFree(hMem);
  LocalFree(v1);
  LocalFree(v0);
  return KeySecurity;
}
