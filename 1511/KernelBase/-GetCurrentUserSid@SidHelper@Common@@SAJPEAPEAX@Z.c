/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003780C
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180003110 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180036064 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     OpenThreadToken @ 0x18001CA00 (OpenThreadToken.c)
 *     OpenProcessToken @ 0x180032BC0 (OpenProcessToken.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1800378A0 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  void *v2; // rdx
  signed int UserSidFromToken; // ebx
  signed int LastError; // eax
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    TokenHandle = 0LL;
    if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1, &TokenHandle) )
    {
LABEL_3:
      UserSidFromToken = Common::SidHelper::GetUserSidFromToken(TokenHandle, a1);
LABEL_4:
      Common::CloseHandleHelper((Common *)TokenHandle, v2);
      return (unsigned int)UserSidFromToken;
    }
    LastError = GetLastError();
    UserSidFromToken = LastError;
    if ( LastError == 1008 )
    {
      if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) )
        goto LABEL_3;
      LastError = GetLastError();
      UserSidFromToken = LastError;
    }
    if ( LastError > 0 )
      UserSidFromToken = (unsigned __int16)LastError | 0x80070000;
    if ( UserSidFromToken < 0 )
      goto LABEL_4;
    goto LABEL_3;
  }
  return 2147942487LL;
}
