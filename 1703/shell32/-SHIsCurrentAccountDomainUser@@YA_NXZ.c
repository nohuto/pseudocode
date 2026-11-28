/*
 * XREFs of ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x1800A6898
 * Callers:
 *     UserAssocSet @ 0x18001F0CC (UserAssocSet.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008FF04 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18006B5A0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x1800A690C (-SHIsAccountDomainUser@@YA_NPEBG@Z.c)
 *     SHTranslateSIDToName @ 0x1800A6C50 (SHTranslateSIDToName.c)
 */

bool __fastcall SHIsCurrentAccountDomainUser(__int64 a1, DWORD a2)
{
  bool v2; // si
  HLOCAL v3; // rdi
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pv = 0LL;
  if ( SHQueryToken<_TOKEN_USER>(a1, a2, 0, &hMem) >= 0 )
  {
    v3 = hMem;
    v4 = SHTranslateSIDToName(*(_QWORD *)hMem, &pv);
    LocalFree(v3);
    if ( v4 >= 0 )
    {
      v2 = SHIsAccountDomainUser((const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
