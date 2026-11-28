/*
 * XREFs of ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180294F6C
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180293DE0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 */

void _DeleteProtectedFileAssocChoices(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  DWORD i; // ebx
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-228h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    for ( i = 0; ; ++i )
    {
      cchName[0] = 260;
      v3 = RegEnumKeyExW(v1, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v4 = v3 < 0;
      if ( v3 > 0 )
        v4 = 1;
      if ( v4 )
        break;
      if ( IsFileExtension(Name) )
        UserAssocSet(0, Name, 0LL);
    }
    RegCloseKey(v1);
  }
}
