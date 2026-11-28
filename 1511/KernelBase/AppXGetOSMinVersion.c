/*
 * XREFs of AppXGetOSMinVersion @ 0x1800BAC20
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180036830 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180037774 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800BCF78 (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 */

__int64 __fastcall AppXGetOSMinVersion(unsigned __int16 *a1, unsigned __int64 *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  int OSMinVersion; // eax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 || !a1 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v6);
  if ( (int)result >= 0 )
  {
    P = 0LL;
    OSMinVersion = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
    if ( OSMinVersion < 0
      || (OSMinVersion = AppXMiniRepository::GetOSMinVersion(
                           (AppXMiniRepository *)P,
                           (const struct Common::COMMON_STRING *)v6,
                           a2),
          OSMinVersion < 0) )
    {
      v2 = OSMinVersion;
    }
    Common::AutoPtrDeallocate<AppXMiniRepository>((PVOID *)P);
    return v2;
  }
  return result;
}
