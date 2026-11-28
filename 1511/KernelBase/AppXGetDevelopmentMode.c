/*
 * XREFs of AppXGetDevelopmentMode @ 0x1800BABA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180036830 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180037774 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800BCE2C (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 */

__int64 __fastcall AppXGetDevelopmentMode(unsigned __int16 *a1, int *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  int DevelopmentMode; // eax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 || !a1 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v6);
  if ( (int)result >= 0 )
  {
    P = 0LL;
    DevelopmentMode = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
    if ( DevelopmentMode < 0
      || (DevelopmentMode = AppXMiniRepository::GetDevelopmentMode(
                              (AppXMiniRepository *)P,
                              (const struct Common::COMMON_STRING *)v6,
                              a2),
          DevelopmentMode < 0) )
    {
      v2 = DevelopmentMode;
    }
    Common::AutoPtrDeallocate<AppXMiniRepository>((PVOID *)P);
    return v2;
  }
  return result;
}
