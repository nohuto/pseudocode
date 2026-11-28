/*
 * XREFs of ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001D2C0
 * Callers:
 *     AddExtensionProgId @ 0x180074040 (AddExtensionProgId.c)
 *     SetExtensionProperty @ 0x180078360 (SetExtensionProperty.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800CE96C (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 */

__int64 __fastcall Common::RegistryKey::Create(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  HKEY v4; // rcx
  __int64 result; // rax

  v4 = *this;
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v4);
  *this = 0LL;
  result = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
