/*
 * XREFs of SHGetUserSid @ 0x18021CBF0
 * Callers:
 *     ?GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DA4D0 (-GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18020B6D0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18020B840 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18021C950 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2, DWORD a3)
{
  int Error; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, (__int64)a2, a3, &hMem);
  if ( Error >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
      Error = ResultFromKnownLastError();
    LocalFree(v6);
  }
  return (unsigned int)Error;
}
