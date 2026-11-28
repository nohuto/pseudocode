/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800374F4
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180036B1C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180037558 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800377B8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  Common::StringBuffer *v3; // r11
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  result = StringCchLengthW(
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
             0x3FFFFFFEuLL,
             &v4);
  if ( (int)result >= 0 )
    return Common::StringBuffer::SetValue(
             v3,
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
             v4);
  return result;
}
