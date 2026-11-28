/*
 * XREFs of ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804ECC48
 * Callers:
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x1804ECD54 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 *     SHGetUserPictureBytes @ 0x1804EE1A4 (SHGetUserPictureBytes.c)
 * Callees:
 *     SHTranslateSIDToName @ 0x180010CF0 (SHTranslateSIDToName.c)
 *     SHGetUserSid @ 0x1800AEBA8 (SHGetUserSid.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804ECF9C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     SHGetRIDFromSID @ 0x18056169C (SHGetRIDFromSID.c)
 */

_BOOL8 __fastcall SHIsAccountGuest(PCNZWCH lpString2)
{
  BOOL v2; // esi
  void *v3; // rcx
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  PCNZWCH lpString1; // [rsp+68h] [rbp+28h] BYREF
  PSID Sid; // [rsp+70h] [rbp+30h] BYREF
  struct IPropertyStore *v8; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  if ( (int)_GetAccountProps(lpString2, &v8) < 0 )
  {
    if ( (int)SHGetUserSid(v3, (LPWSTR *)&StringSid) >= 0 )
    {
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        if ( (int)SHGetRIDFromSID(Sid) >= 0
          && (_DWORD)lpString1 == 501
          && (int)SHTranslateSIDToName(Sid, (unsigned __int16 **)&lpString1) >= 0 )
        {
          v2 = CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
          CoTaskMemFree((LPVOID)lpString1);
        }
        LocalFree(Sid);
      }
      LocalFree((HLOCAL)StringSid);
    }
  }
  else
  {
    if ( (int)IPropertyStore_GetUInt32((__int64)v8, (__int64)&PKEY_SAM_ResidualID, (ULONG *)&lpString1) >= 0 )
      LOBYTE(v2) = (_DWORD)lpString1 == 501;
    ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
  }
  return v2;
}
