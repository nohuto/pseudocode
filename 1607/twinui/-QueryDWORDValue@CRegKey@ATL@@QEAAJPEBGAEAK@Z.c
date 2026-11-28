/*
 * XREFs of ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18056645C
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x180185DC8 (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryDWORDValue(HKEY *this, const WCHAR *a2, BYTE *a3)
{
  HKEY v3; // rcx
  LSTATUS result; // eax
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+20h] BYREF

  v3 = *this;
  v5 = 4;
  result = RegQueryValueExW(v3, a2, 0LL, &v6, a3, &v5);
  if ( !result )
    return v6 != 4 ? 0xD : 0;
  return result;
}
