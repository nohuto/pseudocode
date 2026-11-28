/*
 * XREFs of ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800AC310
 * Callers:
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800AB204 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800A91BC (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800ABA30 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall _ValidateRecycleBinDirSecurity(const unsigned __int16 *a1)
{
  signed int NamedSecurityInfoW; // eax
  DWORD v2; // edx
  __int64 v3; // rcx
  bool v4; // sf
  signed int v5; // ebx
  PSID v6; // rcx
  HLOCAL v7; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF
  PSID pSid1; // [rsp+48h] [rbp-30h] BYREF
  struct _ACL *v11; // [rsp+50h] [rbp-28h] BYREF
  HLOCAL v12; // [rsp+58h] [rbp-20h] BYREF

  NamedSecurityInfoW = GetNamedSecurityInfoW(a1, SE_FILE_OBJECT, 5u, &pSid1, 0LL, &v11, 0LL, &v12);
  v4 = NamedSecurityInfoW < 0;
  if ( NamedSecurityInfoW > 0 )
    v4 = 1;
  if ( v4 )
    return 1;
  v5 = SHQueryToken<_TOKEN_USER>(v3, v2, 0, &hMem);
  if ( v5 >= 0 )
  {
    v6 = pSid1;
    v7 = hMem;
    if ( pSid1 )
    {
      if ( EqualSid(pSid1, *(PSID *)hMem) )
        goto LABEL_7;
      v6 = pSid1;
    }
    if ( !IsWellKnownSid(v6, WinLocalSystemSid) && !IsWellKnownSid(pSid1, WinBuiltinAdministratorsSid) )
    {
      v5 = 1;
      goto LABEL_8;
    }
LABEL_7:
    v5 = _ValidateRecycleBinDirAces(v11);
LABEL_8:
    LocalFree(v7);
  }
  LocalFree(v12);
  return (unsigned int)v5;
}
