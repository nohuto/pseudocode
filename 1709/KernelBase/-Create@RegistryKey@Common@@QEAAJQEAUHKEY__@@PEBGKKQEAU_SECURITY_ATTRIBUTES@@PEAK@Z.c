/*
 * XREFs of ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180009258
 * Callers:
 *     AddExtensionProgId @ 0x180008D80 (AddExtensionProgId.c)
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800D4964 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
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
