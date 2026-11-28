/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804CDC60
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x1804C8E80 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x1804C9CD4 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x1804CD6E8 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804CDB78 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004CA50 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801D441C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHGetUserSid @ 0x1804AD314 (SHGetUserSid.c)
 */

__int64 __fastcall ValidateParams(_TOKEN_USER *type, const wchar_t *pszUserSid, wchar_t **ppszUserSid)
{
  unsigned __int8 v4; // dl
  int v6; // edi
  unsigned __int64 v7; // rbx

  v4 = (unsigned __int8)type;
  *ppszUserSid = 0LL;
  v6 = -2147024809;
  if ( ((unsigned __int8)type & (unsigned __int8)((_BYTE)type - 1) & 1) == 0 && ((unsigned __int8)type & 1) != 0
    || (LOBYTE(type) = ((unsigned __int8)type & (unsigned __int8)(((unsigned __int8)type & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)type & ((v4 & 2) != 0)) != 0)
    || (v4 & 0x10) != 0 && (v4 & (unsigned __int8)((v4 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( pszUserSid )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszUserSid[v7] );
      *ppszUserSid = 0LL;
      if ( v7 + 1 < v7 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(type, 0, v7 + 1, ppszUserSid);
        if ( v6 >= 0 )
          StringCchCopyNExW(*ppszUserSid, v7 + 1, pszUserSid, v7);
      }
    }
    else
    {
      return (unsigned int)SHGetUserSid(type, ppszUserSid, (unsigned int)ppszUserSid);
    }
  }
  return (unsigned int)v6;
}
