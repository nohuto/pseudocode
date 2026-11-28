/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04
 * Callers:
 *     AppXGetOSMaxVersionTested @ 0x18001B980 (AppXGetOSMaxVersionTested.c)
 *     AppXGetPackageCapabilities @ 0x1800554E0 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x1800557B0 (AppXGetPackageSid.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055CF0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetApplicationData @ 0x1800D2970 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800D2B90 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800D2CA0 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800D30A0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180013E64 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800148C4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF94 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, bool a2, struct AppXMiniRepository **a3)
{
  int UserSidFromToken; // eax
  unsigned int v6; // edi
  struct AppXMiniRepository **v7; // r8
  void *v8; // rbx
  int v9; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v14 = 0LL;
    if ( a1 )
    {
      UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &v14);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
      {
LABEL_4:
        v7 = a3;
        v8 = v14;
        v9 = AppXMiniRepository::OpenWithSid(v14, a2, v7);
        v6 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x5C,
            (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)v9,
            v12);
        }
        else
        {
          v8 = 0LL;
          v6 = 0;
        }
        goto LABEL_6;
      }
      v11 = 84LL;
    }
    else
    {
      UserSidFromToken = Common::SidHelper::GetCurrentUserSid(&v14);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
        goto LABEL_4;
      v11 = 89LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      v12);
    v8 = v14;
LABEL_6:
    Common::GlobalHeap::Free(v8);
    return v6;
  }
  return 2147942487LL;
}
