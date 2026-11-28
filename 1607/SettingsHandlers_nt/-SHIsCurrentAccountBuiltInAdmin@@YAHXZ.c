/*
 * XREFs of ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18027EC00
 * Callers:
 *     ?GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802054D0 (-GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C770 (-get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     CompareStringW_0 @ 0x180019C4A (CompareStringW_0.c)
 *     LocalFree_0 @ 0x180019C86 (LocalFree_0.c)
 *     GetComputerNameW_0 @ 0x18001A7A0 (GetComputerNameW_0.c)
 *     SHGetUserSid @ 0x180290340 (SHGetUserSid.c)
 */

__int64 SHIsCurrentAccountBuiltInAdmin(void)
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  DWORD nSize; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cbSid; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v6; // [rsp+4Ch] [rbp-B4h] BYREF
  PCNZWCH lpString2; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR StringSid; // [rsp+58h] [rbp-A8h] BYREF
  _SID_NAME_USE peUse; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[20]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE Sid[80]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR ReferencedDomainName[16]; // [rsp+130h] [rbp+30h] BYREF

  nSize = 16;
  v0 = 0;
  if ( GetComputerNameW_0(Buffer, &nSize) )
  {
    memset_0(Sid, 0, 0x44uLL);
    cbSid = 68;
    cchReferencedDomainName = 16;
    if ( LookupAccountNameW(0LL, Buffer, Sid, &cbSid, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      memset_0(pSid, 0, 0x44uLL);
      v6 = 68;
      if ( CreateWellKnownSid(WinAccountAdministratorSid, Sid, pSid, &v6) )
      {
        if ( ConvertSidToStringSidW(pSid, &StringSid) )
        {
          if ( (int)SHGetUserSid(v1, &lpString2) >= 0 )
          {
            LOBYTE(v0) = CompareStringW_0(0x7Fu, 1u, StringSid, -1, lpString2, -1) == 2;
            LocalFree_0((HLOCAL)lpString2);
          }
          LocalFree_0(StringSid);
        }
      }
    }
  }
  return v0;
}
