/*
 * XREFs of ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18020B6D0
 * Callers:
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x18020B994 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     CompareStringW_0 @ 0x18000E8C2 (CompareStringW_0.c)
 *     LocalFree_0 @ 0x18000E944 (LocalFree_0.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18020BA98 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18020C5E8 (IPropertyStore_GetUInt32.c)
 *     SHGetRIDFromSID @ 0x18021CB90 (SHGetRIDFromSID.c)
 *     SHGetUserSid @ 0x18021CBF0 (SHGetUserSid.c)
 *     SHTranslateSIDToName @ 0x18021CFB8 (SHTranslateSIDToName.c)
 */

_BOOL8 __fastcall SHIsAccountGuest(PCNZWCH lpString2)
{
  BOOL v2; // esi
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
