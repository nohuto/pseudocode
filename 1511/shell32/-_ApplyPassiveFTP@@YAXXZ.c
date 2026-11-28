/*
 * XREFs of ?_ApplyPassiveFTP@@YAXXZ @ 0x18026C55C
 * Callers:
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 * Callees:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800B4028 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x1800B4534 (--_GCAceList@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x180508628 (-GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180508994 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 */

void _ApplyPassiveFTP(void)
{
  unsigned int v0; // r8d
  unsigned __int8 v1; // r9
  void *v2; // rdx
  PACL v3; // rbx
  CAceList *v4; // [rsp+40h] [rbp-40h] BYREF
  PACL pDacl; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-30h] BYREF
  PSID Sid; // [rsp+58h] [rbp-28h] BYREF
  PACL ppDacl; // [rsp+60h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+68h] [rbp-18h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-10h] BYREF

  pvData = 0x7300650079LL;
  SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", L"Use PASV", 1u, &pvData, 8u);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", 0, 0x20000u, &phkResult) )
  {
    if ( !GetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &ppDacl, 0LL, &hMem) )
    {
      if ( (int)CAceList::CreateInstance(ppDacl, &v4) >= 0 )
      {
        if ( ConvertStringSidToSidW(L"AC", &Sid) )
        {
          if ( CAceList::SetExplicitAllowAce(v4, Sid, v0, v1) >= 0
            && (int)CAceList::GetAclForExplicitEntries(v4, v2, &pDacl) >= 0 )
          {
            v3 = pDacl;
            SetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
            LocalFree(v3);
          }
          LocalFree(Sid);
        }
        if ( v4 )
          CAceList::`scalar deleting destructor'((struct _DPA **)v4);
      }
      LocalFree(hMem);
    }
    RegCloseKey(phkResult);
  }
}
