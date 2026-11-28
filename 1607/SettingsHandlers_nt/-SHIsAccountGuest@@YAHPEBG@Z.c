/*
 * XREFs of ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18027EAC0
 * Callers:
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x18027ED54 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x180019C26 (CoTaskMemFree_0.c)
 *     CompareStringW_0 @ 0x180019C4A (CompareStringW_0.c)
 *     LocalFree_0 @ 0x180019C86 (LocalFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18027EDD8 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18027F4D8 (IPropertyStore_GetUInt32.c)
 *     SHGetRIDFromSID @ 0x1802902E0 (SHGetRIDFromSID.c)
 *     SHGetUserSid @ 0x180290340 (SHGetUserSid.c)
 *     SHTranslateSIDToName @ 0x180290708 (SHTranslateSIDToName.c)
 */

_BOOL8 __fastcall SHIsAccountGuest(PCNZWCH lpString2)
{
  BOOL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  LPCWSTR StringSid[2]; // [rsp+30h] [rbp-10h] BYREF
  PCNZWCH lpString1; // [rsp+68h] [rbp+28h] BYREF
  PSID Sid; // [rsp+70h] [rbp+30h] BYREF
  struct IPropertyStore *v9; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  if ( (int)_GetAccountProps((const unsigned __int16 *)lpString2, &v9) < 0 )
  {
    if ( (int)SHGetUserSid(v4, StringSid) >= 0 )
    {
      if ( ConvertStringSidToSidW(StringSid[0], &Sid) )
      {
        if ( (int)SHGetRIDFromSID(Sid) >= 0
          && (_DWORD)lpString1 == 501
          && (int)SHTranslateSIDToName(Sid, &lpString1) >= 0 )
        {
          v2 = CompareStringW_0(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
          CoTaskMemFree_0((LPVOID)lpString1);
        }
        LocalFree_0(Sid);
      }
      LocalFree_0((HLOCAL)StringSid[0]);
    }
  }
  else
  {
    if ( (int)IPropertyStore_GetUInt32(v9, v3, &lpString1) >= 0 )
      LOBYTE(v2) = (_DWORD)lpString1 == 501;
    ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
  }
  return v2;
}
