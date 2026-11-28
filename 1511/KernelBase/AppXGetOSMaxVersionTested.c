/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x180038340
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180036830 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800371E8 (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180037774 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(unsigned __int16 *a1, BYTE *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  int OSMaxVersionTested; // eax
  const unsigned __int16 *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 || !a1 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v6);
  if ( (int)result >= 0 )
  {
    P = 0LL;
    OSMaxVersionTested = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
    if ( OSMaxVersionTested < 0
      || (OSMaxVersionTested = AppXMiniRepository::GetOSMaxVersionTested((HKEY *)P, v6, a2), OSMaxVersionTested < 0) )
    {
      v2 = OSMaxVersionTested;
    }
    Common::AutoPtrDeallocate<AppXMiniRepository>((PVOID *)P);
    return v2;
  }
  return result;
}
