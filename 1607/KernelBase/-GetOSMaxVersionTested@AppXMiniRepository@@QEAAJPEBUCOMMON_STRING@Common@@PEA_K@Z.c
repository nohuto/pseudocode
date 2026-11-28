/*
 * XREFs of ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x180022218
 * Callers:
 *     AppXGetOSMaxVersionTested @ 0x18001F3B0 (AppXGetOSMaxVersionTested.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180020FE8 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180021B24 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall AppXMiniRepository::GetOSMaxVersionTested(HKEY *this, const unsigned __int16 **a2, BYTE *a3)
{
  unsigned int v3; // ebx
  int UInt64Value; // eax
  int v6; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  hKey = 0LL;
  if ( a2 && a3 )
  {
    UInt64Value = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v10);
    v6 = UInt64Value;
    if ( UInt64Value < 0 )
    {
      v8 = 920LL;
    }
    else
    {
      UInt64Value = Common::RegistryKey::GetUInt64Value(&hKey, L"OSMaxVersionTested", a3);
      v6 = UInt64Value;
      if ( UInt64Value >= 0 )
        goto LABEL_5;
      v8 = 921LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UInt64Value);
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
