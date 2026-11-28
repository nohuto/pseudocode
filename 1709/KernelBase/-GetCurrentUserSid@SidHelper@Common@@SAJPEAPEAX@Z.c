/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800148C4
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x180002700 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x180002A50 (AddPackageToFamilyXref.c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C04C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C434 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180013E64 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  int UserSidFromToken; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, a1);
  v2 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      v4);
  return v2;
}
