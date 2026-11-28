/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x18001F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x180022218 (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(unsigned __int16 *a1, unsigned __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int OSMaxVersionTested; // eax
  __int64 v7; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    P = 0LL;
    OSMaxVersionTested = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
    v4 = OSMaxVersionTested;
    if ( OSMaxVersionTested < 0 )
    {
      v7 = 476LL;
    }
    else
    {
      OSMaxVersionTested = AppXMiniRepository::GetOSMaxVersionTested(
                             (AppXMiniRepository *)P,
                             (const struct Common::COMMON_STRING *)v8,
                             a2);
      v4 = OSMaxVersionTested;
      if ( OSMaxVersionTested >= 0 )
      {
        v4 = 0;
LABEL_7:
        Common::AutoPtrDeallocate<AppXMiniRepository>(P);
        return v4;
      }
      v7 = 479LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)OSMaxVersionTested);
    goto LABEL_7;
  }
  return 2147942487LL;
}
