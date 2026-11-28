/*
 * XREFs of AppXGetDevelopmentMode @ 0x1800BACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800222C4 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetDevelopmentMode(unsigned __int16 *a1, int *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int DevelopmentMode; // eax
  __int64 v7; // rdx
  const unsigned __int16 *v8[3]; // [rsp+20h] [rbp-18h] BYREF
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
        (void *)0x24D,
        (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    P = 0LL;
    DevelopmentMode = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
    v4 = DevelopmentMode;
    if ( DevelopmentMode >= 0 )
    {
      DevelopmentMode = AppXMiniRepository::GetDevelopmentMode((HKEY *)P, v8, a2);
      v4 = DevelopmentMode;
      if ( DevelopmentMode >= 0 )
      {
        v4 = 0;
        goto LABEL_12;
      }
      v7 = 596LL;
    }
    else
    {
      v7 = 593LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)DevelopmentMode);
LABEL_12:
    Common::AutoPtrDeallocate<AppXMiniRepository>((PVOID *)P);
    return v4;
  }
  return 2147942487LL;
}
