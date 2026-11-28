/*
 * XREFs of ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x18004E188
 * Callers:
 *     AppXGetOSMaxVersionTested @ 0x18001B980 (AppXGetOSMaxVersionTested.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18004DB10 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18004E2C4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetOSMaxVersionTested(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        BYTE *a3)
{
  unsigned int v3; // ebx
  LSTATUS UInt64Value; // eax
  int v6; // edi
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+38h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  hKey = 0LL;
  if ( a2 && a3 )
  {
    UInt64Value = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&hKey, &v11);
    v6 = UInt64Value;
    if ( UInt64Value < 0 )
    {
      v8 = 1009LL;
    }
    else
    {
      UInt64Value = Common::RegistryKey::GetUInt64Value(&hKey, L"OSMaxVersionTested", a3);
      v6 = UInt64Value;
      if ( UInt64Value >= 0 )
        goto LABEL_5;
      v8 = 1010LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UInt64Value,
      v9);
  }
  else
  {
    v6 = -2147024809;
  }
  v3 = v6;
LABEL_5:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v3;
}
