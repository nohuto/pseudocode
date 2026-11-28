/*
 * XREFs of ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800371E8
 * Callers:
 *     AppXGetOSMaxVersionTested @ 0x180038340 (AppXGetOSMaxVersionTested.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x1800231CC (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180036B1C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetOSMaxVersionTested(HKEY *this, const unsigned __int16 **a2, BYTE *a3)
{
  unsigned int v3; // ebx
  int UInt64Value; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  hKey = 0LL;
  if ( !a2 || !a3 )
  {
    UInt64Value = -2147024809;
LABEL_9:
    v3 = UInt64Value;
    goto LABEL_5;
  }
  UInt64Value = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v7);
  if ( UInt64Value < 0 )
    goto LABEL_9;
  UInt64Value = Common::RegistryKey::GetUInt64Value(&hKey, L"OSMaxVersionTested", a3);
  if ( UInt64Value < 0 )
    goto LABEL_9;
LABEL_5:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v3;
}
