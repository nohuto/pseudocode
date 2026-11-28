/*
 * XREFs of sub_18028DB60 @ 0x18028DB60
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18003933C (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHRegValueExistsW @ 0x180562778 (SHRegValueExistsW.c)
 */

__int64 __fastcall sub_18028DB60(HKEY a1, __int64 a2)
{
  unsigned int v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  if ( !RegOpenKeyExW(a1, L"SupportedTypes", 0, 0x20019u, &hKey) )
  {
    v3 = SHRegValueExistsW(hKey, a2, 0LL);
    RegCloseKey(hKey);
  }
  return v3;
}
