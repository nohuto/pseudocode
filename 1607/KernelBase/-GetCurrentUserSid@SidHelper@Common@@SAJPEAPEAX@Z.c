/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180022E64
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180001E74 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800209D8 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     OpenProcessToken @ 0x18000FAD0 (OpenProcessToken.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180022EF8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     OpenThreadToken @ 0x18002F2D0 (OpenThreadToken.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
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
