/*
 * XREFs of ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800BCE2C
 * Callers:
 *     AppXGetDevelopmentMode @ 0x1800BABA0 (AppXGetDevelopmentMode.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180023208 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180036B1C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetDevelopmentMode(HKEY *this, const unsigned __int16 **a2, int *a3)
{
  unsigned int v3; // ebx
  int UInt32Value; // eax
  HKEY hKey[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  hKey[0] = 0LL;
  if ( a2 && a3 )
  {
    UInt32Value = AppXMiniRepository::OpenPackageKey(this, a2, hKey, &v8);
    if ( UInt32Value >= 0 )
    {
      if ( v8
        || (UInt32Value = Common::RegistryKey::GetUInt32Value(hKey, L"DevelopmentMode", (BYTE *)&v9),
            UInt32Value == -2147024894) )
      {
        *a3 = 0;
        goto LABEL_11;
      }
      if ( UInt32Value >= 0 )
      {
        *a3 = v9 == 1;
        goto LABEL_11;
      }
    }
  }
  else
  {
    UInt32Value = -2147024809;
  }
  v3 = UInt32Value;
LABEL_11:
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return v3;
}
