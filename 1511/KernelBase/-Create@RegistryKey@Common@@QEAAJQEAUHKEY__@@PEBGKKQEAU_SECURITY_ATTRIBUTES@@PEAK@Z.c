/*
 * XREFs of ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800BC4D4
 * Callers:
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800BC54C (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 */

LSTATUS __fastcall Common::RegistryKey::Create(PHKEY phkResult, HKEY a2, const unsigned __int16 *a3)
{
  HKEY v5; // rcx
  LSTATUS result; // eax

  v5 = *phkResult;
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v5);
  *phkResult = 0LL;
  result = RegCreateKeyExW(HKEY_USERS, a3, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
